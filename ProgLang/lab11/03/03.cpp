#include <iostream>
#include <vector>

void dosome_1(const std::vector<int> &v){
    std::cout << "dosome_1 &v[0] = " << &v[0] << std::endl;
    int s = 0;
    for (int x: v){
        s += x;
    }
    std::cout << "sum = " << s << std::endl;
}

void dosome_2(std::vector<int> &v){
    std::cout << "dosome_2 &v[0] = " << &v[0] << std::endl;
    int s = 0;
    for (int &x: v){
        s += x;
    }
    std::cout << "sum = " << s << std::endl;
}

void dosome_3(const std::vector<int> v){
    std::cout << "dosome_3 &v[0] = " << &v[0] << std::endl;
    int s = 0;
    for (int x: v){
        s += x;
    }
    std::cout << "sum = " << s << std::endl;
}

void dosome_4(std::vector<int> v){
    std::cout << "dosome_4 &v[0] = " << &v[0] << std::endl;
    int s = 0;
    for (int &x: v){
        s += x;
    }
    std::cout << "sum = " << s << std::endl;
}

int main(){
    std::vector<int> v {1, 2, 3, 4, 5};
    std::cout << "main &v[0] = " << &v[0] << std::endl;
    dosome_1(v);
    dosome_2(v);
   // std::cout  << v[0] << v[1] << v[2] << v[3] << v[4] << std::endl;
    //v = {1, 2, 3, 4, 5};
    dosome_3(v);
    dosome_4(v);
   // std::cout  << v[0] << v[1] << v[2] << v[3] << v[4] << std::endl;
    
    dosome_1({1,2,3});
    dosome_3({1,2,3});
    dosome_4({1,2,3});
    // dosome_2({1,2,3}); // ошибка трансляции

    const std::vector<int> cv {1, 2, 3};
    std::cout << "main &cv[0] = " << &cv[0] << std::endl;
    dosome_1(cv);
    // dosome_2(cv); // ошибка трансляции
    dosome_3(cv);
    dosome_4(cv);

    return 0;
}