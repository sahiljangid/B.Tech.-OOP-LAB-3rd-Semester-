// C++ program using with the concept of structures.

#include <iostream>
// #include <string>
using namespace std;


// ===== Structure Definition =====

struct Student {
 string name;
 int rollNo;
 float marks;
};


int main() {

    Student s1, s2; // Structure variable

    // ===== Input =====
    cout << "Enter student name: ";
    getline(cin, s1.name);
    // cin>>s1.name;
    cout << "Enter roll number: ";
    cin >> s1.rollNo;
    cout << "Enter marks: ";
    cin >> s1.marks;

    // ===== Input =====
    cout << "Enter student name: ";
    cin.ignore();
    getline(cin, s1.name);
    // cin>>s2.name;
    cout << "Enter roll number: ";
    cin >> s2.rollNo;
    cout << "Enter marks: ";
    cin >> s2.marks;

    // ===== Output =====
    cout << "\n---- Student Details ----\n";
    cout << "Name: " << s1.name << endl;
    cout << "Roll No: " << s1.rollNo << endl;
    cout << "Marks: " << s1.marks << endl;



    

    // ===== Output =====
    cout << "\n---- Student Details ----\n";
    cout << "Name: " << s2.name << endl;
    cout << "Roll No: " << s2.rollNo << endl;
    cout << "Marks: " << s2.marks << endl;
    return 0;
}


// Explanation
// 1. Structure Definition
//  struct Student {
    //  string name;
    //  int rollNo;
    //  float marks;
//  };
//     Groups related data together into one unit.

// 2. Accessing Members
//     Use . operator → s1.name, s1.rollNo, s1.marks

// 3. Why Use Structures?
//     Helps in organizing data for an entity (like Student, Employee, Product)
//     Makes programs more readable and maintainable