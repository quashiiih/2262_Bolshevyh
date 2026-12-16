#include <iostream>
#include "extbox.hpp"

int main() {
    box a(10, 8, 5);
    extbox b(10, 8, 5, 2);
    box *x = new box(10, 8, 5);
    extbox *y = new extbox(10, 8, 5, 2);

    std::cout << "a (box, stack)" << std::endl;
    a.addr();
    std::cout << "b (extbox, stack)" << std::endl;
    b.addr();
    std::cout << "x (box, heap)" << std::endl;
    x->addr();
    std::cout << "y (extbox, heap)" << std::endl;
    y->addr();

    std::cout << "a.volume = " << a.volume() << std::endl;
    std::cout << "b.volume = " << b.volume() << std::endl;
    std::cout << "x->volume = " << x->volume() << std::endl;
    std::cout << "y->volume = " << y->volume() << std::endl;

    std::cout << "sizeof(box) = " << sizeof(box) << std::endl;
    std::cout << "sizeof(extbox) = " << sizeof(extbox) << std::endl;

    delete x;
    delete y;
    return 0;
}
