#include <iostream>
#include <string>
#include <complex>

template <typename T>
T _min(const T x, const T y) {
    if (x < y) {
        return x;
    }
    else {
        return y;
    }
}


template <typename T>
T _abs(const T x){
    if(x < T(0)){
        return -x;
    }
    else {
        return x;
    }
}

template <typename T>
int _sign(const T x) {
    if (x < T()) {
        return -1;
    } else if (T() < x) {
        return 1;
    } else {
        return 0;
    }
}



int main() {
    int x = -3;
    double y = -2.8;
    std::complex<double> z = {-3.0, 0.5};
    std::string s = "Hello world";
    std::cout << _abs(x) << std::endl;
    std::cout << _abs(y) << std::endl;
    //std::cout << _abs(z) << std::endl;
    //Ошибка, комплексные числа не сравниваются через оператор
    //std::cout << _abs(s) << std::endl;
    //Ошибка для строк не определен унарный минус.
    std::cout << _min(x, 10) << std::endl;
    std::cout << _min(s, std::string("goodbye world")) << std::endl;
    //_min double (2,3.5)
    //Ошибка. Типы должны совпадать
    std::cout << _sign(s) << std::endl;
    std::cout << _sign(std::string("")) << std::endl;

    return 0;
}
