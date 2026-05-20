#include <iostream>
#include <cmath>
#include "windows.h"

using namespace std;

class Vector {
private:
    double x;
    double y;

public:
    Vector() {
        x = 0.0;
        y = 0.0;
    }

    Vector(double x_val, double y_val) {
        x = x_val;
        y = y_val;
    }

    void show() const {
        cout << "(" << x << "; " << y << ")" << endl;
    }

    double lengthSquared() const {
        return x * x + y * y;
    }

    Vector operator+(const Vector& op2) {
        Vector temp;
        temp.x = this->x + op2.x;
        temp.y = this->y + op2.y;
        return temp;
    }

    bool operator<(const Vector& op2) {
        return this->lengthSquared() < op2.lengthSquared();
    }

    bool operator>(const Vector& op2) {
        return this->lengthSquared() > op2.lengthSquared();
    }
};

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Vector v1(3.0, 4.0);
    Vector v2(1.0, 2.0);

    cout << "Вектор 1: ";
    v1.show();
    cout << "Вектор 2: ";
    v2.show();
    cout << "------------------------------------------" << endl;

    cout << "[Операція +] Додавання векторів:" << endl;
    Vector v_sum = v1 + v2;
    cout << "Результат суми Вектор 1 + Вектор 2 = ";
    v_sum.show();
    cout << "------------------------------------------" << endl;

    cout << "[Операція <] Перевірка, чи Вектор 1 менший за Вектор 2:" << endl;
    if (v1 < v2) {
        cout << "Результат: Істина (Вектор 1 менший за довжиною, ніж Вектор 2)" << endl;
    }
    else {
        cout << "Результат: Хибність (Вектор 1 НЕ менший за довжиною)" << endl;
    }
    cout << "------------------------------------------" << endl;

    cout << "[Операція >] Перевірка, чи Вектор 1 більший за Вектор 2:" << endl;
    if (v1 > v2) {
        cout << "Результат: Істина (Вектор 1 більший за довжиною, ніж Вектор 2)" << endl;
    }
    else {
        cout << "Результат: Хибність (Вектор 1 НЕ більший за довжиною)" << endl;
    }
    cout << "------------------------------------------" << endl;

    return 0;
}