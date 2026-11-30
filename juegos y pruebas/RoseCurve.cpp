#include <windows.h>
#include <gl/GL.h>
#include <cmath>
#include <memory>
#include <type_traits>
#include <vector>

const int WIDTH = 1200;
const int HEIGHT = 900;

struct Vec2 {
    double x;
    double y;
};

struct RoseCurve {
    double n;
    double d;
    float r,g,b;
    std::vector<Vec2> trail;
};

HDC hDC;
HGLRC hRC;
HWND hWnd;
bool running = true;

LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    if (msg == WM_CLOSE || msg == WM_DESTROY) {
        running = false;
        PostQuitMessage(0);
        return 0;
    }
    return DefWindowProc(hwnd, msg, wParam, lParam);
}

bool SetupPixelFormat(HDC hdc, decltype(&ChoosePixelFormat) choosePixelFormat,
                      decltype(&SetPixelFormat) setPixelFormat) {
    PIXELFORMATDESCRIPTOR pfd = {
        sizeof(PIXELFORMATDESCRIPTOR),
        1,
        PFD_DRAW_TO_WINDOW | PFD_SUPPORT_OPENGL | PFD_DOUBLEBUFFER,
        PFD_TYPE_RGBA,
        32,
        0,0,0,0,0,0,
        0,0,
        0,0,0,0,0,
        24,
        8,
        0,
        PFD_MAIN_PLANE,
        0,0,0,0
    };

    int pf = choosePixelFormat(hdc, &pfd);
    return pf != 0 && setPixelFormat(hdc, pf, &pfd);
}

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE, LPSTR, int) {
    using Library = std::unique_ptr<std::remove_pointer_t<HMODULE>, decltype(&FreeLibrary)>;
    Library openGL(LoadLibraryW(L"opengl32.dll"), FreeLibrary);
    Library gdi(LoadLibraryW(L"gdi32.dll"), FreeLibrary);
    if (!openGL || !gdi) {
        return 1;
    }

    // Resolve the graphics functions at runtime for single-file GCC builds.
#define LOAD_FUNCTION(library, name) \
    const auto name = reinterpret_cast<decltype(&::name)>(GetProcAddress(library.get(), #name)); \
    if (!name) { return 1; }

    LOAD_FUNCTION(gdi, ChoosePixelFormat)
    LOAD_FUNCTION(gdi, SetPixelFormat)
    LOAD_FUNCTION(gdi, SwapBuffers)
    LOAD_FUNCTION(openGL, wglCreateContext)
    LOAD_FUNCTION(openGL, wglMakeCurrent)
    LOAD_FUNCTION(openGL, wglDeleteContext)
    LOAD_FUNCTION(openGL, glMatrixMode)
    LOAD_FUNCTION(openGL, glLoadIdentity)
    LOAD_FUNCTION(openGL, glOrtho)
    LOAD_FUNCTION(openGL, glClearColor)
    LOAD_FUNCTION(openGL, glClear)
    LOAD_FUNCTION(openGL, glColor3f)
    LOAD_FUNCTION(openGL, glBegin)
    LOAD_FUNCTION(openGL, glVertex2d)
    LOAD_FUNCTION(openGL, glEnd)
    LOAD_FUNCTION(openGL, glPointSize)

#undef LOAD_FUNCTION

    WNDCLASSA wc = {};
    wc.style = CS_OWNDC;
    wc.lpfnWndProc = WndProc;
    wc.hInstance = hInstance;
    wc.lpszClassName = "RoseWindow";

    RegisterClassA(&wc);

    hWnd = CreateWindowA(
        "RoseWindow",
        "Parametric Rose Animation",
        WS_OVERLAPPEDWINDOW | WS_VISIBLE,
        100,100,WIDTH,HEIGHT,
        0,0,hInstance,0
    );

    hDC = GetDC(hWnd);
    if (!hDC || !SetupPixelFormat(hDC, ChoosePixelFormat, SetPixelFormat)) {
        if (hDC) {
            ReleaseDC(hWnd, hDC);
        }
        DestroyWindow(hWnd);
        return 1;
    }
    hRC = wglCreateContext(hDC);
    if (!hRC || !wglMakeCurrent(hDC, hRC)) {
        if (hRC) {
            wglDeleteContext(hRC);
        }
        ReleaseDC(hWnd, hDC);
        DestroyWindow(hWnd);
        return 1;
    }

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(-WIDTH/2, WIDTH/2, -HEIGHT/2, HEIGHT/2, -1, 1);
    glMatrixMode(GL_MODELVIEW);

    std::vector<RoseCurve> curves = {
        {1,1, 1.0f,0.3f,0.3f, {}},
        {2,1, 1.0f,0.6f,0.3f, {}},
        {3,2, 1.0f,0.9f,0.3f, {}},
        {4,3, 0.4f,1.0f,0.4f, {}},
        {5,4, 0.3f,0.7f,1.0f, {}},
        {6,5, 0.6f,0.6f,1.0f, {}}
    };

    double t = 0.0;
    double omega = 0.8;
    double scale = 160.0;

    MSG msg;
    LARGE_INTEGER freq, prev, now;
    QueryPerformanceFrequency(&freq);
    QueryPerformanceCounter(&prev);

    while (running) {
        while (PeekMessage(&msg, 0, 0, 0, PM_REMOVE)) {
            TranslateMessage(&msg);
            DispatchMessage(&msg);
        }

        QueryPerformanceCounter(&now);
        double dt = double(now.QuadPart - prev.QuadPart) / freq.QuadPart;
        prev = now;

        t += dt;
        double theta = omega * t;

        glClearColor(0,0,0,1);
        glClear(GL_COLOR_BUFFER_BIT);
        glLoadIdentity();

        for (auto& c : curves) {

            double r = cos((c.n / c.d) * theta);
            double x = r * cos(theta);
            double y = r * sin(theta);

            c.trail.push_back({x * scale, y * scale});

            glColor3f(c.r, c.g, c.b);
            glBegin(GL_LINE_STRIP);
            for (auto& p : c.trail) {
                glVertex2d(p.x, p.y);
            }
            glEnd();

            glColor3f(1,1,1);
            glPointSize(6.0f);
            glBegin(GL_POINTS);
                glVertex2d(x * scale, y * scale);
            glEnd();
        }

        SwapBuffers(hDC);
        Sleep(16);
    }

    wglMakeCurrent(0,0);
    wglDeleteContext(hRC);
    ReleaseDC(hWnd, hDC);
    DestroyWindow(hWnd);

    return 0;
}
