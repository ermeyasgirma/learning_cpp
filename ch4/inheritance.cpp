#include <iostream>
using namespace std;

class Quadrilateral {

    public:
    int mPerimeter;
    int mArea;
    int l1,l2,w1,w2;

    Quadrilateral(int a, int b, int c, int d) : l1{a}, l2{b}, w1{c}, w2{d} {}

    int perimeter() {
        return l1 + l2 + w1 + w2;
    }

};

/* using public inheritance makes public members of the base class public in the derived class
and protected members of the base class protected in the derived class
*/ 
class Square final : public Quadrilateral {
    public:
        Square(int side) : Quadrilateral(side, side, side, side) {}

        int area() {
            return l1*l1;
        }
};


class Rectangle : public Quadrilateral {
    public:
        int area() {
            return l1*w1;
        }
};

int main() {

    Square sq1 = Square(4);
    cout << "Perimeter of square is " << sq1.perimeter() << endl;
    cout << "Area of square is " << sq1.area() << endl;
    return 0;
}