// Understand the basics of C++ library, variables, data input-output.
// Bjarne Stroustrup
#include <iostream> // For input-output

using namespace std;


int main() {

    // ======= VARIABLES =======
    int age; // Integer variable
    double height; // Decimal value (floating-point)
    char grade; // Single character
    string name; // Text string
    
    // ======= DATA INPUT =======
    cout << "Enter your name: ";
    // cin >> name;
    getline(cin, name); // Using getline to read full name
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter your height: ";
    cin >> height;
    cout << "Enter your grade: ";
    cin >> grade;


    // ======= DATA OUTPUT =======
    cout << "\n------ User Details ------\n";
    cout << "Name: " << name << endl;
    cout << "Age: " << age << " years" << endl;
    cout << "Height: " << height << " meters" << endl;
    cout << "Grade: " << grade << endl;
    
    return 0;
}



// 1. C++ Library Basics
// #include <iostream> → for cin and cout
// using namespace std; → avoids writing std:: each time

// 2. Variables
// Different types: int, double, char, string

// 3. Input & Output
// cin for user input
// cout for displaying output
// getline() for full line input
