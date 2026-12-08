#include <iostream>
#include "rational.hpp"

int main() {
    rational a;
    rational b = 3;
    rational r(-2, 3);
    rational t = r;
    a.print();
    b.print();
    r.print();
    t.print();
    return 0;
}
