// Write programs to understand function template and class template.
// 1. Program: Function Template

#include <iostream>
using namespace std;
// Function Template to find the maximum of two values
template <typename T>

T findMax(T a, T b) {
 return (a > b) ? a : b;
}
int main() {
 cout << "Max of 10 and 20 (int): " << findMax(10, 20) << endl;
 cout << "Max of 5.5 and 2.3 (double): " << findMax(5.5, 2.3) << endl;
 cout << "Max of 'A' and 'Z' (char): " << findMax('A', 'Z') << endl;
 return 0;
}
// Concept Covered:
// • template <typename T> → allows a single function definition to work for any
// data type.
// • The compiler generates the specific version at compile time.
