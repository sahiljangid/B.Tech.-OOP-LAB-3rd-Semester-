// Program to understand different types of constructors and destructor.

#include <iostream>
#include <string>
using namespace std;

class Student {
    string name;
    int rollNo;
    public:
    
    // Default Constructor
    Student() {
        name = "Unknown";
        rollNo = 0;
        cout << "Default Constructor Called\n";
    }
    
    // Parameterized Constructor
    Student(string n, int r) {
        name = n;
        rollNo = r;
        cout << "Parameterized Constructor Called\n";
    }
    
    // Copy Constructor
    Student(const Student &s) {
        name = s.name;
        rollNo = s.rollNo;
        cout << "Copy Constructor Called\n";
    }
    
    // Display function
    void display() {
        cout << "Name: " << name << ", Roll No: " << rollNo << endl;
    }
    
    // Destructor
    ~Student() {
        cout << "Destructor Called for " << name << endl;
    }
};

int main() {
    
    // Using Default Constructor
    Student s1;
    s1.display();
    cout << endl;
    
    // Using Parameterized Constructor
    Student s2("Sahil", 101);
    s2.display();
    cout << endl;
    
    // Using Copy Constructor
    Student s3(s2);
    s3.display();
    cout << endl;
    
    return 0; // Destructors will be called automatically here
}
// Explanation
// 1. Default Constructor
//  No parameters, assigns default values.

// 2. Parameterized Constructor
//  Accepts arguments to initialize object values.

// 3. Copy Constructor
//  Creates a new object by copying values from an existing object.

// 4. Destructor
//  Automatically called when the object goes out of scope or is deleted.
//  Used for cleanup tasks.