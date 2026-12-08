#include <iostream>
using namespace std;

class Rectangle {
protected:
    double length;
    double width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double area() {
        return length * width;
    }
};

class Box : public Rectangle {
private:
    double height;

public:
    Box(double l, double w, double h)
        : Rectangle(l, w) {
        height = h;
    }

    double volume() {
        return area() * height;
    }
};

int main() {
    setlocale(LC_ALL, "ukr");

    Rectangle rectangle(5, 4);

    cout << "Прямокутник:" << endl;
    cout << "Довжина: 5" << endl;
    cout << "Ширина: 4" << endl;
    cout << "Площа прямокутника: "
         << rectangle.area() << endl;

    cout << endl;

    Box box(5, 4, 3);

    cout << "Паралелепіпед:" << endl;
    cout << "Довжина: 5" << endl;
    cout << "Ширина: 4" << endl;
    cout << "Висота: 3" << endl;
    cout << "Площа основи: " << box.area() << endl;
    cout << "Об'єм паралелепіпеда: "
         << box.volume() << endl;

    return 0;
}
