#include <iostream>
using namespace std;

class ComplexNumber {
private:
    int real, imag;

public:
    ComplexNumber(int r = 0, int i = 0) {
        real = r;
        imag = i;
    }

    // Addition
    ComplexNumber operator+(ComplexNumber c) {
        return ComplexNumber(real + c.real, imag + c.imag);
    }

    // Subtraction
    ComplexNumber operator-(ComplexNumber c) {
        return ComplexNumber(real - c.real, imag - c.imag);
    }

    // Multiplication
    ComplexNumber operator*(ComplexNumber c) {
        int r = real * c.real - imag * c.imag;
        int i = real * c.imag + imag * c.real;
        return ComplexNumber(r, i);
    }

    // Equality
    bool operator==(ComplexNumber c) {
        return (real == c.real && imag == c.imag);
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    ComplexNumber c1(3, 4), c2(1, 2);

    ComplexNumber add = c1 + c2;
    ComplexNumber sub = c1 - c2;
    ComplexNumber mul = c1 * c2;

    cout << "Addition: ";
    add.display();

    cout << "Subtraction: ";
    sub.display();

    cout << "Multiplication: ";
    mul.display();

    if (c1 == c2)
        cout << "Equal\n";
    else
        cout << "Not Equal\n";

    return 0;
}
