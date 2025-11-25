// Implement Operator overloading concepts.


#include <iostream>
using namespace std;
class Complex {
private:
 float real;
 float imag;
public:

 Complex(float r = 0, float i = 0) {
 real = r;
 imag = i;
 }

 Complex operator+(const Complex& c) {
 return Complex(real + c.real, imag + c.imag);
 }

 bool operator==(const Complex& c) {
 return (real == c.real && imag == c.imag);
 }

 friend istream& operator>>(istream& in, Complex& c) {
 cout << "Enter real part: ";
 in >> c.real;
 cout << "Enter imaginary part: ";
 in >> c.imag;
 return in;
 }

 friend ostream& operator<<(ostream& out, const Complex& c) {
 out << c.real << " + " << c.imag << "i";
 return out;
 }
};

int main() {
 Complex c1, c2, sum;
 cout << "Enter first complex number:\n";
 cin >> c1;
 cout << "\nEnter second complex number:\n";
 cin >> c2;
 sum = c1 + c2; 
 cout << "\nFirst Complex Number: " << c1;
 cout << "\nSecond Complex Number: " << c2;
 cout << "\nSum: " << sum << endl;
 
 if (c1 == c2)
 cout << "Both complex numbers are equal.\n";
 else
 cout << "Complex numbers are not equal.\n";
 return 0;
}
