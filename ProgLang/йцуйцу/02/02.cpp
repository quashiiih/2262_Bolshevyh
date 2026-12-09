#include <iostream>
#include "extbox.hpp"
#include <iostream>
#include "box.hpp"

int main() {
    extbox a(10, 8, 5, 1);
    a.print();
    a.addr();
    std::cout << "volume = " << a.volume() << std::endl;
    std::cout << "box method " << std::endl;

    a.box::print();
    a.box::addr();
    std::cout << "volume = " << a.box::volume() << std::endl;

    return 0;
}
