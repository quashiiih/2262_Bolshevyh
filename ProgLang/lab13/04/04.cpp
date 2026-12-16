#include <iostream>
#include "extbox.hpp"

int main() {
    box *x = new box(10, 8, 5);
    box *y = new extbox(10, 8, 5, 2);

    std::cout << "x" << std::endl;
    x->addr();
    std::cout << "y" << std::endl;
    y->addr();

    std::cout << "x->volume = " << x->volume() << std::endl;
    std::cout << "y->volume = " << y->volume() << std::endl;
    std::cout << "extbox volume = " << static_cast<extbox *>(y)->volume() << std::endl;

    std::cout << "sizeof(*x) = " << sizeof(*x) << std::endl;
    std::cout << "sizeof(*y) = " << sizeof(*y) << std::endl;
    std::cout << "sizeof(extbox) = " << sizeof(extbox) << std::endl;

    delete x;
    delete static_cast<extbox *>(y);
    return 0;
}
