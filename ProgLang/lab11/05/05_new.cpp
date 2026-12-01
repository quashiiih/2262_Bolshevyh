#include <iostream>
int foo() {
    int *x = new int[100010001];
    int r = x[100010000];
    delete[] x;
    return r;
}
int main() {
    std::cout << foo() << std::endl;
    return 0;
}
