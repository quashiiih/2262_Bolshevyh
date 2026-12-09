#pragma once
#include <iostream>

class box {
protected:
    double length;
    double width;
    double height;
    static int count;
public:
    box(double l, double w, double h) :
        length(l), width(w), height(h) {
        count++;
    }
    double volume();
    double surface();
    void addr();
    void print();
};

inline int box::count = 0;

inline double box::volume() {
    return length * width * height;
}

inline double box::surface() {
    return 2 * (length * width + length * height + width * height);
}

inline void box::addr() {
    std::cout << "&length " << &length << std::endl;
    std::cout << "&width " << &width << std::endl;
    std::cout << "&height " << &height << std::endl;
}

inline void box::print() {
    std::cout << "length " << length << std::endl;
    std::cout << "width " << width << std::endl;
    std::cout << "height " << height << std::endl;
}
