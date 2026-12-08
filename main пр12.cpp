#include <iostream>
using namespace std;

class PolynomPow3 {
private:
    double a[4];

public:
        PolynomPow3(double c3 = 0, double c2 = 0,
                double c1 = 0, double c0 = 0) {
        a[0] = c3;
        a[1] = c2;
        a[2] = c1;
        a[3] = c0;
    }

      PolynomPow3 operator+(const PolynomPow3& p) const {
        PolynomPow3 result;

        for (int i = 0; i < 4; i++) {
            result.a[i] = a[i] + p.a[i];
        }

        return result;
    }

    PolynomPow3 operator-(const PolynomPow3& p) const {
        PolynomPow3 result;

        for (int i = 0; i < 4; i++) {
            result.a[i] = a[i] - p.a[i];
        }

        return result;
    }

    PolynomPow3 operator*(double number) const {
        PolynomPow3 result;

        for (int i = 0; i < 4; i++) {
            result.a[i] = a[i] * number;
        }

        return result;
    }

    void print() const {
        cout << a[0] << "x^3 ";

        if (a[1] >= 0) cout << "+ ";
        cout << a[1] << "x^2 ";

        if (a[2] >= 0) cout << "+ ";
        cout << a[2] << "x ";

        if (a[3] >= 0) cout << "+ ";
        cout << a[3] << endl;
    }
};

int main() {
    setlocale(LC_ALL, "ukr");

    PolynomPow3 P1(2, 3, 4, 5);
    PolynomPow3 P2(1, 2, 3, 4);

    cout << "Перший многочлен: ";
    P1.print();

    cout << "Другий многочлен: ";
    P2.print();

    PolynomPow3 sum = P1 + P2;
    cout << "\nДодавання: ";
    sum.print();

    PolynomPow3 difference = P1 - P2;
    cout << "Віднімання: ";
    difference.print();

    PolynomPow3 product = P1 * 3;
    cout << "Множення першого многочлена на 3: ";
    product.print();

    return 0;
}
