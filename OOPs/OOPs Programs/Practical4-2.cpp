// 2. Program: Array of Objects

#include <iostream>
#include <string>
using namespace std;

class Student {
    string name;
    int rollNo;
    
    public:
    void input() {
        cout << "Enter name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter roll number: ";
        cin >> rollNo;
    }
    
    void display() {
        cout << "Name: " << name << ", Roll No: " << rollNo << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;
    
    // Create an array of Student objects
    Student* s = new Student[n];
    cout << "\n--- Enter Student Details ---\n";
    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << ":\n";
        s[i].input();
    }
    
    cout << "\n--- Student List ---\n";
    
    for (int i = 0; i < n; i++) {
        s[i].display();
    }
    
    delete[] s; // Free memory
    
    return 0;
}

// Concept Covered:
// • Array of objects allows storing multiple entities
// • Combined with dynamic memory allocation for flexible size