#include <iostream>
#include <vector>
#include <algorithm>
#include "extbox.hpp"

int main() {
    std::vector<box *> v;
    v.push_back(new box(10, 8, 5));
    v.push_back(new extbox(10, 8, 5, 2));
    v.push_back(new box(3, 4, 5));
    v.push_back(new extbox(12, 10, 6, 1));
    v.push_back(new box(2, 2, 2));
    v.push_back(new extbox(9, 7, 6, 1));
    v.push_back(new box(6, 5, 4));
    v.push_back(new extbox(20, 10, 8, 2));

    std::sort(v.begin(), v.end(), [](box *a, box *b) {
        return a->volume() < b->volume();
    });

    for (box *p : v) {
        p->print();
        std::cout << "volume = " << p->volume() << std::endl;
    }

    for (box *p : v) {
        delete p;
    }
    return 0;
}
