#pragma once
#include <iostream>

class box {
protected:
    float length;
    float width;
    float height;

public:
    box(float l, float w, float h);
    virtual float volume();
    void addr();
    void print();
};

box::box(float l, float w, float h) : length(l), width(w), height(h) {}

float box::volume() {
    return length * width * height;
}

void box::addr() {
    std::cout << "&Object box addr: " << this << "\n";
    std::cout << "- lenght  = " << &lenght << "\n";
    std::cout << "- widht = " << &widht << "\n";
    std::cout << "- height = " << &height << "\n";
}

inline void box::print() {
    std::cout << "Size: " << length << " x " << widht << " x " height << std::endl;
}
