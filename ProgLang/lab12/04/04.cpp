#include <iostream>
#include "box.hpp"

box b(10, 8, 5);

int main() {
    box a(10, 8, 5);
    box *c = new box(10, 8, 5);

    std::cout << "stack" << std::endl;
    a.addr();
    std::cout << "static" << std::endl;
    b.addr();
    std::cout << "heap" << std::endl;
    c->addr();

    delete c;
    return 0;
}
