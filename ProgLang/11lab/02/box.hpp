class box {
private:
    double Tenght;
    double width;
    double height;
public:
    box (double l, double w, double h) :
        Tenght(l), width(w), height(h) {
        }
        double volume();
        double surface();
};
double box::volume(){
    return Tenght * width * height;
}

double box::surface(){
    return 2 * (Tenght * width + Tenght * height + width * height);
}


