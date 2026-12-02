class box {
private:
    double Tenght;
    double width;
    double height;
    static int count;
public:
    box (double l, double w, double h) :
        Tenght(l), width(w), height(h) {
        count++;
    }
        double volume();
        double surface();
        void addr();

};
int box::count = 0;

double box::volume(){
    return Tenght * width * height;
}

double box::surface(){
    return 2 * (Tenght * width + Tenght * height + width * height);
}

void box::addr() {
    std::cout << "object " << this << "---" << this+1 << std::endl;
    std::cout << "----------------" << &count << std::endl;
    std::cout << "Tenght " << &Tenght << std::endl;
    std::cout << "width " << &width << std::endl;
    std::cout << "height " << &height << std::endl;
    std::cout << "count " << &count << std::endl;
    std::cout << "----------------" << &count << std::endl;
}

