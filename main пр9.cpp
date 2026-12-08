#include <iostream>
#include <cmath>
using namespace std;

class Prisma {
private:
    double height; 
    double edge;  
public:
    Prisma() {
        height = 1;
        edge = 1;
        cout << "Викликано конструктор за замовчуванням" << endl;
    }

    Prisma(double h, double a) {
        height = h;
        edge = a;
        cout << "Викликано конструктор з параметрами" << endl;
    }

    Prisma(const Prisma& other) {
        height = other.height;
        edge = other.edge;
        cout << "Викликано конструктор копіювання" << endl;
    }

    double lateralArea() {
        return 3 * edge * height;
    }

    double volume() {
        return (sqrt(3) / 4) * edge * edge * height;
    }

    void display() {
        cout << "Висота призми: " << height << endl;
        cout << "Ребро основи: " << edge << endl;
        cout << "Площа бічної поверхні: "
             << lateralArea() << endl;
        cout << "Об'єм призми: " << volume() << endl;
    }

    ~Prisma() {
        cout << "Викликано деструктор класу Prisma" << endl;
    }
};

int main() {
    setlocale(LC_ALL, "Ukrainian");

    cout <<"Конструктор за замовчуванням" << endl;
    Prisma p1;
    p1.display();

    cout << "Конструктор з параметрами" << endl;
    Prisma p2(10, 4);
    p2.display();

    cout << "Конструктор копіювання" << endl;
    Prisma p3(p2);
    p3.display();

    return 0;
}
