// 2. Program: Class Template

#include <iostream>
using namespace std;
// Class Template for a simple Calculator
template <class T>
class Calculator {
private:
 T num1, num2;
public:
 Calculator(T a, T b) {
 num1 = a;
 num2 = b;
 }
 T add() 
 { 
    return num1 + num2; 
}
 T subtract() 
 { return num1 - num2; }
 T multiply() 
 { return num1 * num2; }
 T divide() 
 { return num2 != 0 ? num1 / num2 : 0; }
};
int main() {
 // Integer Calculator
 Calculator<int> intCalc(10, 5);
 cout << "Int Add: " << intCalc.add() << endl;
 cout << "Int Subtract: " << intCalc.subtract() << endl;
 // Double Calculator
 Calculator<double> doubleCalc(5.5, 2.2);
 cout << "Double Multiply: " << doubleCalc.multiply() << endl;
 cout << "Double Divide: " << doubleCalc.divide() << endl;
 return 0;
}

// Concept Covered:
// • template <class T> → class works for any type (int, double, etc.).
// • User specifies the type when creating the object (Calculator<int>).