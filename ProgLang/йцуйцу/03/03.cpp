#include <iostream>
#include "box.hpp"
#include "extbox.hpp"

int main() {
    box a(10, 8, 5);
    extbox b(10, 8, 5, 2);
    box *x = new box(10,8,5);
    extbox *y = new extbox(10,8,5,2);
    a.print();
    a.addr();
    std::cout << "&a = " << &a << std::endl;
    a.addr();
    std::cout << "&b = " << &b << std::endl;
    a.addr();
    std::cout << "&x = " << x << std::endl;
    a->addr();
    std::cout << "&y = " << y << std::endl;
    a->addr();
    std::cout << "a.volume = " << a.volume() << std::endl;
    std::cout << "b.volume = " << a.volume() << std::endl;
    std::cout << "x->volume = " << std::endl;
    std::cout << "y->volume = " << std::endl;

    delete x;
    delete y;
    return 0;
}
