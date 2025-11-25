// Write programs to understand exception handling techniques.

#include <iostream>
#include <stdexcept> // For standard exception classes
using namespace std;
double divide(double a, double b) {
 if (b == 0)
 throw runtime_error("Division by zero is not allowed!"); // Throw exception
 return a / b;
}
int main() {
 try {
 int num;
 cout << "Enter a positive number: ";
 cin >> num;
 if (num < 0)
 throw invalid_argument("Negative number entered!"); // Throw exception
 double x, y;
 cout << "Enter two numbers for division: ";
 cin >> x >> y;
 double result = divide(x, y);
 cout << "Result: " << result << endl;
 }
 catch (const invalid_argument& e) { // Specific exception type
 cout << "Invalid Argument Exception: " << e.what() << endl;
 }
 catch (const runtime_error& e) { // Specific exception type
 cout << "Runtime Error: " << e.what() << endl;
 }
 catch (...) { // Catch-all block
 cout << "An unknown error occurred!" << endl;
 }

 
 cout << "Program continues after handling exceptions..." << endl;
 return 0;
}

// Explanation
// 1. throw → Used to signal an error condition.
// 2. try block → Wraps code that might cause an exception.
// 3. catch block → Handles the exception.
// o Multiple catch blocks can handle different types of exceptions.
// o catch(...) handles any type of exception.
// 4. e.what() → Returns the error message from the exception object.