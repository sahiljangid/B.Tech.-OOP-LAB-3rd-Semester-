// Write programs to understand the usage of constant data member and
// member function, static data member and member function in a class.

#include <iostream>
#include <string>
using namespace std;
class Student {
    private:
    const int rollNo; // Constant data member
    string name;
    static int count; // Static data member
    
    public:
    // Constructor (const members must be initialized in initializer list)
    Student(int r, string n) : rollNo(r) {
        name = n;
        count++; // Increment object count
    }
    
    // Constant member function (cannot modify data members)
    void display() const {
        cout << "Roll No: " << rollNo << ", Name: " << name << endl;
    }
    
    // Static member function (can access only static members)
    static void showCount() {
        cout << "Total Students: " << count << endl;
    }
};

// Definition of static data member
int Student::count = 0;// scope resolution
int main() {
    Student s1(101, "Sahil");
    Student s2(102, "Aman");
    s1.display();
    s2.display();

    // Static function call using class name
    Student::showCount();
 
    return 0;
}

// Explanation
// 1. Constant Data Member
//  Declared with const keyword.
//  Must be initialized using initializer list in the constructor.
//  Value cannot be changed after initialization.

// 2. Constant Member Function
//  Declared with const after parameter list → void display() const
//  Cannot modify any data member of the class.
//  Can be called on constant objects.

// 3. Static Data Member
//  Declared with static inside class but defined outside using scope resolution.
//  Shared among all objects of the class.
//  Only one copy exists in memory.

// 4. Static Member Function
//  Declared with static inside class.
//  Can access only static data members.
//  Can be called using class name without creating an object.