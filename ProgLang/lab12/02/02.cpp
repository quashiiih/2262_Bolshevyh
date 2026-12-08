#include <iostream>
#include "box.hpp"

int main() {
    box a(10, 8, 5);
    std::cout << "object size: " << sizeof(a) << std::endl;
    std::cout << "volume = " << a.volume() << std::endl;
    std::cout << "surface area = " << a.surface() << std::endl;
    return 0;
}
