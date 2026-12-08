#include <iostream>
#include "box.hpp"

int main() {
    box *x = new box(10, 8, 5);
    box *y = new box(24, 4, 4);
    std::cout << "start" << std::endl;
    std::cout << "x = " << x << " volume " << x->volume() << std::endl;
    std::cout << "y = " << y << " volume " << y->volume() << std::endl;

    *x = *y;
    std::cout << "after *x = *y" << std::endl;
    std::cout << "x = " << x << " volume " << x->volume() << std::endl;
    std::cout << "y = " << y << " volume " << y->volume() << std::endl;

    box *old = x;
    x = y;
    std::cout << "after x = y" << std::endl;
    std::cout << "x = " << x << " volume " << x->volume() << std::endl;
    std::cout << "y = " << y << " volume " << y->volume() << std::endl;

    delete old;
    delete y;
    return 0;
}
