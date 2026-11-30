#include <iostream>
#include <vector>

// typedef std::vector<std::pair<std::string, int>> pair_list_t;
// typedef std::string text_t;
// typedef int numero_t;
using text_t = std::string;
using numero_t = int;

int main() {
    // pair_list_t pair_list;
    text_t nombre = "Alex";
    numero_t edad = 24;

    std::cout<<nombre<<std::endl;
    std::cout<<edad<<std::endl;
    
    return 0;
}
