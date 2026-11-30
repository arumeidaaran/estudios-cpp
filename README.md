# Configuración del entorno C++ en Windows y Linux con Visual Studio Code

## Windows

### 1. Objetivo del entorno

El entorno queda configurado sobre Windows con:

- MSYS2 como plataforma de distribución de herramientas.
- UCRT64 como entorno de compilación.
- GCC y `g++` como compiladores principales.
- GDB instalado y mantenido por MSYS2.
- Clang y `clang-repl` disponibles adicionalmente.
- Visual Studio Code como editor.
- La extensión C/C++ de Microsoft para soporte de C++ e IntelliSense.
- CodeLLDB como depurador utilizado por `F5`.
- Compilación automática del archivo C++ activo antes de depurarlo.
- Breakpoints gráficos funcionales incluso en archivos como `00 holamundo.cpp`.
- Salida de `std::cout` mediante el terminal integrado.
- Terminal de la tarea de compilación oculto.
- Registro detallado de LLDB permanentemente habilitado.

MSYS2 recomienda actualmente UCRT64 como opción predeterminada cuando no existe una necesidad específica de utilizar otro entorno. UCRT64 usa GCC para x86-64 y la biblioteca de tiempo de ejecución UCRT de Windows.

---

### 2. Instalar MSYS2

Descargar e instalar MSYS2.

En este entorno concreto se utilizó:

```text
C:\Program Files\msys64
```

Por tanto, las configuraciones posteriores de este documento utilizan esa ruta.

Hay que tener presente que MSYS2 recomienda oficialmente una ruta corta, ASCII, sin espacios y en un volumen NTFS, como:

```text
C:\msys64
```

La instalación en `C:\Program Files\msys64` funciona en este entorno, pero no es la ubicación que MSYS2 recomienda para una instalación nueva.

Al finalizar la instalación, abrir:

```text
MSYS2 UCRT64
```

No utilizar para este entorno el terminal MSYS, MINGW64 o CLANG64 como entorno principal. La toolchain elegida es UCRT64.

---

### 3. Actualizar MSYS2

Desde el terminal **MSYS2 UCRT64**:

```bash
pacman -Syu
```

`pacman` es el administrador de paquetes utilizado por MSYS2 y permite instalar y mantener actualizadas las herramientas del entorno.

---

### 4. Instalar la toolchain de C++

Ejecutar en **MSYS2 UCRT64**:

```bash
pacman -S --needed base-devel mingw-w64-ucrt-x86_64-toolchain
```

Este es también el comando utilizado por la documentación oficial de Visual Studio Code para instalar GCC/MinGW-w64 mediante MSYS2.

#### 4.1. Significado del comando

```text
pacman
```

es el administrador de paquetes de MSYS2.

```text
-S
```

indica a `pacman` que debe sincronizar con los repositorios e instalar los paquetes solicitados.

```text
--needed
```

evita reinstalar paquetes que ya se encuentren instalados y actualizados.

```text
base-devel
```

es un grupo de herramientas básicas de desarrollo utilizadas para compilar y construir software.

```text
mingw-w64-ucrt-x86_64-toolchain
```

es el grupo que instala la toolchain GNU de 64 bits correspondiente al entorno UCRT64.

El grupo incluye, entre otros componentes:

```text
binutils
gcc
libstdc++
gdb
headers
winpthreads
```

MSYS2 mantiene actualmente este conjunto como el grupo oficial `mingw-w64-ucrt-x86_64-toolchain`.

Cuando `pacman` pregunte qué elementos del grupo instalar, aceptar el conjunto completo.

---

### 5. Mantener GDB administrado por MSYS2

GDB forma parte de:

```text
mingw-w64-ucrt-x86_64-toolchain
```

No se debe fijar manualmente una versión antigua de GDB para este entorno.

Para instalar, reparar o regresar GDB a la versión proporcionada actualmente por los repositorios de MSYS2:

```bash
pacman -S mingw-w64-ucrt-x86_64-gdb
```

El paquete pertenece al repositorio UCRT64 y forma parte de la propia toolchain.

Comprobarlo posteriormente con:

```powershell
gdb --version
```

Aunque GDB queda instalado y disponible, el depurador utilizado finalmente dentro de VS Code será CodeLLDB.

---

### 6. Instalar Clang y Clang-Repl

Además de GCC, instalar Clang para disponer de un REPL de C++:

```bash
pacman -S mingw-w64-ucrt-x86_64-clang
```

El paquete UCRT64 de Clang incluye, entre otros ejecutables:

```text
clang.exe
clang++.exe
clang-repl.exe
```

Comprobar:

```powershell
clang --version
clang++ --version
clang-repl --version
```

Para iniciar el REPL:

```powershell
clang-repl
```

Clang es aquí una herramienta adicional. La compilación normal del proyecto continuará realizándose mediante:

```text
g++.exe
```

---

### 7. Configurar las variables de entorno de Windows

Los ejecutables utilizados se encuentran en:

```text
C:\Program Files\msys64\ucrt64\bin
```

Crear una variable de usuario:

```text
Nombre:
GCC_COMPILER_PATH

Valor:
C:\Program Files\msys64\ucrt64\bin\
```

Después, dentro de la variable de usuario:

```text
Path
```

agregar:

```text
%GCC_COMPILER_PATH%
```

`GCC_COMPILER_PATH` y la entrada correspondiente de `Path` deben mantenerse en el mismo ámbito de variables de usuario.

Después de modificar `Path`, cerrar y volver a abrir PowerShell y Visual Studio Code.

La documentación de VS Code exige que el directorio `ucrt64\bin` esté disponible mediante `PATH` para poder localizar `gcc`, `g++` y `gdb`.

---

### 8. Verificar GCC, G++ y GDB desde Windows

Abrir una nueva sesión de PowerShell:

```powershell
gcc --version
g++ --version
gdb --version
```

Comprobar además qué ejecutables están siendo resueltos:

```powershell
where.exe gcc
where.exe g++
where.exe gdb
```

Las rutas deben apuntar a:

```text
C:\Program Files\msys64\ucrt64\bin\
```

Por ejemplo:

```text
C:\Program Files\msys64\ucrt64\bin\g++.exe
```

---

### 9. Instalar las extensiones de Visual Studio Code

Instalar la extensión **C/C++** de Microsoft:

```powershell
code --install-extension ms-vscode.cpptools
```

La documentación oficial de Visual Studio Code utiliza esta extensión para trabajar con GCC/MinGW-w64 e IntelliSense.

Instalar también **CodeLLDB**:

```powershell
code --install-extension vadimcn.vscode-lldb
```

La extensión C/C++ se mantiene instalada, pero la sesión de depuración final utilizará:

```text
CodeLLDB
```

y no:

```text
cppdbg
```

---

### 10. Motivo para utilizar CodeLLDB

La configuración inicial con el depurador de la extensión C/C++ presentaba problemas con breakpoints cuando el nombre del archivo comenzaba con:

```text
número + espacio
```

Por ejemplo:

```text
0 test.cpp
2024 abc.cpp
123456 qwerty.c
```

Existe un reporte específico de `vscode-cpptools` que reproduce exactamente ese patrón.

Nuestro archivo:

```text
00 holamundo.cpp
```

entra en el mismo patrón.

El nombre del archivo no se modifica. La solución adoptada consiste en utilizar CodeLLDB como adaptador de depuración.

---

### 11. Mantener los proyectos en una ruta local

Para este entorno, los proyectos C++ deben mantenerse en una ruta local de Windows.

Por ejemplo:

```text
C:\dev\projects\Cpp\topicos
```

No utilizar para este flujo una ruta UNC como:

```text
\\camino_de_red\E\projects\...
```

La compilación y ejecución funcionaron correctamente después de trasladar el proyecto a almacenamiento local.

---

### 12. Crear la carpeta de configuración de VS Code

Dentro del proyecto:

```text
C:\dev\projects\Cpp\topicos
```

crear:

```text
.vscode
```

La estructura queda:

```text
topicos
├── .vscode
│   ├── settings.json
│   ├── tasks.json
│   └── launch.json
└── 00 holamundo.cpp
```

---

### 13. Configurar `.vscode/settings.json`

Contenido:

```json
{
    "lldb.verboseLogging": true,
    "lldb-dap.executable-path": "C:\\Program Files\\msys64\\clang64\\bin\\lldb-dap.exe"
}
```

Esta configuración se mantiene permanentemente habilitada.

CodeLLDB define `lldb.verboseLogging` como la opción que habilita el registro detallado del adaptador, disponible en el panel `OUTPUT/LLDB`.

---

### 14. Configurar `.vscode/tasks.json`

Contenido final:

```json
{
  "version": "2.0.0",
  "tasks": [
    {
      "type": "cppbuild",
      "label": "C/C++: g++.exe compilar un archivo activo",
      "command": "C:\\Program Files\\msys64\\ucrt64\\bin\\g++.exe",
      "args": [
        "-fdiagnostics-color=always",
        "-g",
        "${file}",
        "-o",
        "${fileDirname}\\${fileBasenameNoExtension}.exe"
      ],
      "options": {
        "cwd": "${fileDirname}"
      },
      "problemMatcher": ["$gcc"],
      "group": {
        "kind": "build",
        "isDefault": true
      },
      "presentation": {
        "reveal": "never",
        "revealProblems": "never",
        "focus": false,
        "echo": true,
        "showReuseMessage": false,
        "close": true
      },
      "detail": "Tarea generada por el depurador."
    }
  ]
}
```

La tarea ejecuta directamente:

```text
C:\Program Files\msys64\ucrt64\bin\g++.exe
```

El argumento:

```text
-g
```

hace que `g++` genere información de depuración.

```text
${file}
```

representa el archivo actualmente activo en VS Code.

```text
${fileDirname}\${fileBasenameNoExtension}.exe
```

produce el ejecutable en la misma carpeta y con el mismo nombre base.

Por ejemplo:

```text
00 holamundo.cpp
```

produce:

```text
00 holamundo.exe
```

La sección:

```json
"presentation": {
  "reveal": "never",
  "revealProblems": "never",
  "focus": false,
  "echo": true,
  "showReuseMessage": false,
  "close": true
}
```

hace que el terminal utilizado exclusivamente por la tarea de compilación no sea presentado al usuario y se cierre después de finalizar.

---

### 15. Configurar `.vscode/launch.json`

Contenido final:

```json
{
  "version": "0.2.0",
  "configurations": [
    {
      "name": "C/C++: g++.exe compilar y depurar el archivo activo",
      "type": "lldb",
      "request": "launch",
      "program": "${fileDirname}\\${fileBasenameNoExtension}.exe",
      "args": [],
      "cwd": "${fileDirname}",
      "stopOnEntry": false,
      "terminal": "integrated",
      "console": "integratedTerminal",
      "breakpointMode": "path",
      "preLaunchTask": "C/C++: g++.exe compilar un archivo activo"
    }
  ]
}
```

#### `type`

```json
"type": "lldb"
```

selecciona CodeLLDB como adaptador de depuración.

#### `program`

```json
"program": "${fileDirname}\\${fileBasenameNoExtension}.exe"
```

indica que debe ejecutarse el `.exe` correspondiente al archivo actualmente abierto.

#### `stopOnEntry`

```json
"stopOnEntry": false
```

evita detener la ejecución inmediatamente después del lanzamiento.

En este entorno, utilizar:

```json
"stopOnEntry": true
```

provocaba una detención interna de Windows con:

```text
Exception 0x80000003
```

por lo que la configuración final utiliza `false`.

#### `terminal`

```json
"terminal": "integrated"
```

mantiene la entrada y salida estándar del programa en un terminal integrado de VS Code.

CodeLLDB documenta `integrated` como el destino del `stdio` del programa dentro del terminal integrado.

Se mantiene esta opción porque en Windows existe un problema conocido de CodeLLDB por el cual:

```json
"terminal": "console"
```

puede ejecutar el programa sin mostrar correctamente su `stdout` en la Consola de depuración. Ese comportamiento continúa documentado en el issue `No output to DebugConsole on Windows`.

#### `console`

```json
"console": "integratedTerminal"
```

se mantiene como parte de la configuración que resultó funcional en este entorno.

#### `breakpointMode`

```json
"breakpointMode": "path"
```

hace que CodeLLDB resuelva los breakpoints mediante la ruta completa del archivo fuente.

Por ejemplo:

```text
C:\dev\projects\Cpp\topicos\00 holamundo.cpp
```

en lugar de utilizar solamente:

```text
00 holamundo.cpp
```

`path` es además el comportamiento predeterminado documentado por CodeLLDB.

#### `preLaunchTask`

```json
"preLaunchTask": "C/C++: g++.exe compilar un archivo activo"
```

indica que antes de iniciar la depuración debe ejecutarse la tarea de compilación.

El valor debe coincidir exactamente con:

```json
"label": "C/C++: g++.exe compilar un archivo activo"
```

de `tasks.json`.

---

### 16. Flujo final con F5

Con un archivo como:

```cpp
#include <iostream>

int main()
{
    std::cout << "Hola, mundo!" << '\n';
    std::cout << "Me gusta la pizza!" << '\n';

    return 0;
}
```

guardado como:

```text
00 holamundo.cpp
```

el flujo al pulsar:

```text
F5
```

es:

```text
F5
 ↓
preLaunchTask
 ↓
g++.exe -g compila el archivo activo
 ↓
se genera 00 holamundo.exe
 ↓
CodeLLDB abre el ejecutable
 ↓
se cargan los símbolos de depuración
 ↓
el programa se ejecuta
 ↓
los breakpoints gráficos detienen la ejecución
 ↓
std::cout aparece en el terminal integrado
```

No es necesario ejecutar manualmente `g++` antes de cada depuración.

---

### 17. Compilar sin iniciar el depurador

Como la tarea quedó definida como tarea de compilación predeterminada:

```json
"group": {
  "kind": "build",
  "isDefault": true
}
```

también puede ejecutarse exclusivamente la compilación mediante:

```text
Ctrl + Shift + B
```

---

### 18. Estado final de las herramientas

El compilador principal es:

```text
g++
```

El entorno de compilación es:

```text
MSYS2 UCRT64
```

GDB continúa instalado y mantenido por MSYS2:

```text
gdb
```

pero el depurador utilizado por Visual Studio Code es:

```text
CodeLLDB
```

Clang se encuentra disponible adicionalmente:

```text
clang
clang++
clang-repl
```

La ubicación de las herramientas UCRT64 es:

```text
C:\Program Files\msys64\ucrt64\bin
```

---

### 19. Mantenimiento del entorno

Para actualizar MSYS2 y sus paquetes:

```bash
pacman -Syu
```

No mantener manualmente una versión antigua de GDB.

Si fuera necesario reinstalar GDB desde el repositorio actual:

```bash
pacman -S mingw-w64-ucrt-x86_64-gdb
```

Si cambia la ubicación de MSYS2, actualizar:

```text
GCC_COMPILER_PATH
```

y también:

```json
"command": "C:\\Program Files\\msys64\\ucrt64\\bin\\g++.exe"
```

Si se cambia el `label` de la tarea de compilación, actualizar también `preLaunchTask` para que ambos nombres continúen siendo idénticos.

---

### 20. Configuración final resumida

```text
Windows
│
├── MSYS2
│   └── UCRT64
│       ├── gcc
│       ├── g++
│       ├── gdb
│       ├── clang
│       └── clang-repl
│
├── PATH
│   └── %GCC_COMPILER_PATH%
│       └── C:\Program Files\msys64\ucrt64\bin\
│
└── Visual Studio Code
    ├── C/C++ de Microsoft
    ├── CodeLLDB
    │
    └── .vscode
        ├── settings.json
        ├── tasks.json
        └── launch.json
```

El resultado es un entorno en el que `F5` compila automáticamente el archivo C++ activo con GCC, inicia su ejecutable con CodeLLDB, permite utilizar breakpoints gráficos incluso con nombres como `00 holamundo.cpp` y conserva la salida estándar del programa dentro del terminal integrado de Visual Studio Code.

---

## Linux (Ubuntu sobre WSL2)

### 1. Objetivo del entorno

El entorno Linux queda configurado con:

- WSL2 como capa de ejecución de Linux sobre Windows.
- Ubuntu como distribución Linux.
- LLVM/Clang 23 como toolchain principal.
- `clang++-23` como compilador C++.
- `libc++`, `libc++abi` y `libunwind` de LLVM.
- `lld-23` como linker.
- LLDB 23 como depurador.
- `lldb-dap` como adaptador de depuración utilizado por Visual Studio Code.
- Visual Studio Code de Windows como interfaz gráfica.
- La extensión WSL para ejecutar el entorno de desarrollo dentro de Ubuntu mediante VS Code Server.
- La extensión C/C++ de Microsoft para soporte de C++ e IntelliSense.
- La extensión oficial LLDB DAP de LLVM para la depuración mediante `F5`.
- Compilación automática del archivo C++ activo antes de depurarlo.
- Proyectos almacenados dentro del sistema de archivos de Linux.
- Salida estándar del programa mediante el terminal integrado de Visual Studio Code.

La instalación gráfica de Visual Studio Code continúa siendo la de Windows. La extensión WSL instala y utiliza VS Code Server dentro de Ubuntu para ejecutar allí el compilador, el depurador, las extensiones remotas y las tareas del proyecto.

---

### 2. Comprobar o instalar WSL2

Desde PowerShell en Windows, comprobar las distribuciones instaladas:

```powershell
wsl -l -v
```

Ubuntu debe aparecer utilizando:

```text
VERSION 2
```

Si Ubuntu todavía no está instalado:

```powershell
wsl --install -d Ubuntu
```

Si Ubuntu existe pero utiliza WSL 1:

```powershell
wsl --set-version Ubuntu 2
```

Para entrar directamente en Ubuntu:

```powershell
wsl -d Ubuntu
```

Después, actualizar el sistema:

```bash
sudo apt update -y
sudo apt upgrade -y
```

---

### 3. Instalar LLVM 23 y la toolchain de C++

Dentro de Ubuntu:

```bash
sudo apt install -y wget ca-certificates gnupg
```

Descargar el instalador de paquetes de LLVM:

```bash
wget https://apt.llvm.org/llvm.sh
chmod +x llvm.sh
sudo ./llvm.sh 23
```

Instalar explícitamente los componentes utilizados por el entorno:

```bash
sudo apt install -y \
    clang-23 \
    clangd-23 \
    lld-23 \
    lldb-23 \
    libc++-23-dev \
    libc++abi-23-dev \
    libunwind-23-dev
```

Comprobar las versiones:

```bash
clang++-23 --version
lldb-23 --version
```

En este entorno, ambas herramientas quedaron instaladas con la misma versión de LLVM 23.

Comprobar además que `lldb-dap` existe:

```bash
test -x /usr/lib/llvm-23/bin/lldb-dap && echo "lldb-dap encontrado"
```

La ruta utilizada posteriormente por Visual Studio Code es:

```text
/usr/lib/llvm-23/bin/lldb-dap
```

---

### 4. Mantener los proyectos dentro del sistema de archivos de WSL

Crear la estructura de proyectos dentro del directorio personal de Linux:

```bash
mkdir -p ~/dev/projects/Cpp
```

Para trasladar el proyecto utilizado en Windows:

```bash
cp -a /mnt/c/dev/projects/Cpp/topicos ~/dev/projects/Cpp/
```

Entrar en el proyecto:

```bash
cd ~/dev/projects/Cpp/topicos
```

La ruta Linux queda:

```text
/home/soyallanalmeida/dev/projects/Cpp/topicos
```

El archivo fuente conserva su nombre:

```text
00 holamundo.cpp
```

La compilación Linux genera un ejecutable sin extensión:

```text
00 holamundo
```

Los ejecutables `.exe` que pudieran haberse copiado desde Windows no se utilizan para este flujo.

---

### 5. Configurar Visual Studio Code para WSL

Desde PowerShell en Windows, instalar la extensión WSL:

```powershell
code --install-extension ms-vscode-remote.remote-wsl
```

Después, desde Ubuntu y dentro del proyecto:

```bash
code .
```

El comando abre la misma instalación gráfica de Visual Studio Code de Windows conectada a Ubuntu mediante WSL.

En la ventana remota de Visual Studio Code, instalar en **WSL: Ubuntu** las extensiones:

```text
C/C++:
ms-vscode.cpptools

LLDB DAP:
llvm-vs-code-extensions.lldb-dap
```

Estas extensiones deben ejecutarse en el contexto remoto de WSL para utilizar las herramientas instaladas dentro de Ubuntu.

---

### 6. Ajustar el directorio de recursos de Clang utilizado por LLDB

En esta instalación, `lldb-23` carga `liblldb` desde:

```text
/usr/lib/x86_64-linux-gnu
```

y calcula su directorio de recursos de Clang a partir de esa ubicación.

Los recursos reales de LLVM 23 se encuentran en:

```text
/usr/lib/llvm-23/lib/clang/23
```

Crear la ruta esperada por LLDB mediante un enlace simbólico:

```bash
sudo mkdir -p /usr/lib/lib/clang

sudo ln -s \
    /usr/lib/llvm-23/lib/clang/23 \
    /usr/lib/lib/clang/23
```

Comprobar el enlace:

```bash
ls -ld /usr/lib/lib/clang/23
```

Comprobar además que el encabezado builtin de Clang puede localizarse desde esa ruta:

```bash
test -f /usr/lib/lib/clang/23/include/stddef.h \
    && echo "stddef.h encontrado"
```

Este ajuste permite que el parser de expresiones de LLDB encuentre los encabezados builtin de Clang al importar el módulo estándar de C++.

---

### 7. Crear la carpeta de configuración de Visual Studio Code

Dentro del proyecto:

```bash
cd ~/dev/projects/Cpp/topicos
mkdir -p .vscode
```

La estructura queda:

```text
topicos
├── .vscode
│   ├── settings.json
│   ├── tasks.json
│   └── launch.json
├── 00 holamundo.cpp
└── ...
```

---

### 8. Configurar `.vscode/settings.json`

Crear:

```text
/home/soyallanalmeida/dev/projects/Cpp/topicos/.vscode/settings.json
```

con:

```json
{
    "lldb.verboseLogging": true,
    "lldb-dap.executable-path": "/usr/lib/llvm-23/bin/lldb-dap"
}
```

La propiedad:

```json
"lldb-dap.executable-path": "/usr/lib/llvm-23/bin/lldb-dap"
```

hace que la extensión LLDB DAP utilice explícitamente el adaptador instalado con LLVM 23.

---

### 9. Configurar `.vscode/tasks.json`

Contenido:

```json
{
  "version": "2.0.0",
  "tasks": [
    {
      "type": "shell",
      "label": "C/C++: clang++-23 compilar un archivo activo",
      "command": "/usr/bin/clang++-23",
      "args": [
        "-stdlib=libc++",
        "-fuse-ld=lld",
        "-O0",
        "-glldb",
        "${file}",
        "-o",
        "${fileDirname}/${fileBasenameNoExtension}"
      ],
      "options": {
        "cwd": "${fileDirname}"
      },
      "problemMatcher": ["$gcc"],
      "group": {
        "kind": "build",
        "isDefault": true
      },
      "presentation": {
        "reveal": "never",
        "revealProblems": "never",
        "focus": false,
        "echo": true,
        "showReuseMessage": false,
        "close": true
      },
      "detail": "Tarea generada por el depurador."
    }
  ]
}
```

La tarea compila el archivo C++ actualmente activo mediante:

```text
/usr/bin/clang++-23
```

Los argumentos:

```text
-stdlib=libc++
-fuse-ld=lld
-O0
-glldb
```

seleccionan `libc++`, utilizan LLD, desactivan optimizaciones y generan información de depuración apropiada para LLDB.

Para:

```text
00 holamundo.cpp
```

se genera:

```text
00 holamundo
```

en la misma carpeta.

---

### 10. Configurar `.vscode/launch.json`

Contenido:

```json
{
  "version": "0.2.0",
  "configurations": [
    {
      "name": "C/C++: clang++-23 compilar y depurar el archivo activo",
      "type": "lldb-dap",
      "request": "launch",
      "program": "${fileDirname}/${fileBasenameNoExtension}",
      "args": [],
      "cwd": "${fileDirname}",
      "stopOnEntry": false,
      "console": "integratedTerminal",
      "preRunCommands": [
        "settings set target.import-std-module true"
      ],
      "preLaunchTask": "C/C++: clang++-23 compilar un archivo activo"
    }
  ]
}
```

La propiedad:

```json
"type": "lldb-dap"
```

selecciona la extensión oficial LLDB DAP de LLVM.

La propiedad:

```json
"program": "${fileDirname}/${fileBasenameNoExtension}"
```

apunta al ejecutable Linux correspondiente al archivo actualmente activo.

La propiedad:

```json
"stopOnEntry": false
```

permite iniciar la ejecución normalmente y detenerla en los breakpoints configurados.

La propiedad:

```json
"console": "integratedTerminal"
```

mantiene la entrada y salida estándar del programa dentro del terminal integrado de Visual Studio Code.

La orden:

```text
settings set target.import-std-module true
```

activa la importación del módulo estándar de C++ en el evaluador de expresiones de LLDB.

El valor de:

```json
"preLaunchTask": "C/C++: clang++-23 compilar un archivo activo"
```

debe coincidir exactamente con el `label` definido en `tasks.json`.

---

### 11. Verificar manualmente la compilación Linux

Desde el directorio del proyecto:

```bash
clang++-23 \
    -stdlib=libc++ \
    -fuse-ld=lld \
    -O0 \
    -glldb \
    "00 holamundo.cpp" \
    -o "00 holamundo"
```

Ejecutar el programa:

```bash
./"00 holamundo"
```

Para verificar LLDB:

```bash
lldb-23 "./00 holamundo"
```

Dentro de LLDB:

```text
settings set target.import-std-module true
breakpoint set --name main
run
```

Con el proceso detenido, comprobar la importación del módulo estándar:

```text
expr -- std::abs(-42)
```

El resultado esperado es:

```text
(int) $0 = 42
```

---

### 12. Flujo final con `F5`

Con el proyecto abierto mediante:

```bash
code .
```

y un archivo C++ activo, el flujo al pulsar:

```text
F5
```

es:

```text
F5
 ↓
preLaunchTask
 ↓
clang++-23 compila el archivo activo
 ↓
se genera el ejecutable Linux sin extensión
 ↓
lldb-dap abre el ejecutable
 ↓
se cargan los símbolos de depuración
 ↓
el programa se ejecuta
 ↓
los breakpoints gráficos detienen la ejecución
 ↓
la entrada y salida estándar permanecen en el terminal integrado
```

No es necesario ejecutar manualmente `clang++-23` antes de cada sesión de depuración.

---

### 13. Compilar sin iniciar el depurador

Como la tarea quedó definida como tarea de compilación predeterminada:

```json
"group": {
  "kind": "build",
  "isDefault": true
}
```

la compilación también puede ejecutarse mediante:

```text
Ctrl + Shift + B
```

---

### 14. Estado final de las herramientas

El compilador principal es:

```text
clang++-23
```

La biblioteca estándar utilizada es:

```text
libc++
```

El linker es:

```text
lld
```

El depurador es:

```text
lldb-23
```

El adaptador utilizado por Visual Studio Code es:

```text
/usr/lib/llvm-23/bin/lldb-dap
```

El proyecto se mantiene en:

```text
/home/soyallanalmeida/dev/projects/Cpp/topicos
```

Visual Studio Code continúa instalado gráficamente en Windows y se conecta a Ubuntu mediante:

```text
WSL extension
+
VS Code Server
```

---

### 15. Mantenimiento del entorno

Actualizar Ubuntu y sus paquetes:

```bash
sudo apt update
sudo apt upgrade
```

Si se cambia la versión principal de LLVM, actualizar también las rutas versionadas utilizadas por:

```text
/usr/lib/llvm-23/bin/lldb-dap
/usr/lib/llvm-23/lib/clang/23
/usr/lib/lib/clang/23
```

y los nombres de ejecutables:

```text
clang++-23
lldb-23
```

---

### 16. Configuración final resumida

```text
Windows
│
└── Visual Studio Code
    └── WSL extension
        │
        ▼
Ubuntu sobre WSL2
│
├── proyecto
│   └── ~/dev/projects/Cpp/topicos
│
├── LLVM 23
│   ├── clang++-23
│   ├── clangd-23
│   ├── lld-23
│   ├── lldb-23
│   ├── libc++
│   ├── libc++abi
│   └── libunwind
│
├── Clang resource dir
│   ├── /usr/lib/llvm-23/lib/clang/23
│   └── /usr/lib/lib/clang/23 -> /usr/lib/llvm-23/lib/clang/23
│
└── VS Code Server
    ├── C/C++ de Microsoft
    ├── LLDB DAP
    └── .vscode
        ├── settings.json
        ├── tasks.json
        └── launch.json
```

El resultado es un entorno Linux sobre WSL2 en el que `F5` compila automáticamente el archivo C++ activo con Clang 23, genera un ejecutable Linux, inicia la depuración con `lldb-dap`, permite utilizar breakpoints gráficos y conserva la entrada y salida estándar dentro del terminal integrado de Visual Studio Code.
