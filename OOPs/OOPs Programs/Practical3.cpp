// Implement class and object concepts and function overloading.

#include <iostream>
#include <string>
using namespace std;

// ===== Class Definition =====
class Calculator {
    public:
    // Function Overloading: same name, different parameters
    // Add two integers
    int add(int a, int b) {
    return a + b;
    }
    // Add three integers
    int add(int a, int b, int c) {
    return a + b + c;
    }
    // Add two double values
    double add(double a, double b) {
    return a + b;
    }
};

int main() {
    Calculator calc; // Object creation
    // Using overloaded functions
    cout << "Sum of 2 and 3 (int): " << calc.add(2, 3) << endl;
    cout << "Sum of 4, 5, and 6 (int): " << calc.add(4, 5, 6) << endl;
    cout << "Sum of 2.5 and 3.7 (double): " << calc.add(2.5, 3.7) << endl;
    return 0;
}

// Explanation
// 1. Class & Object
//  class Calculator → defines blueprint of an object.
//  calc → object created from the class.
// 2. Function Overloading
//  add(int, int)
//  add(int, int, int)
//  add(double, double)
// Compiler decides which version to call based on number and type of
// arguments.
// 3. Benefits
//  Code reusability: One function name for multiple types.
//  Readability: Easy to understand.