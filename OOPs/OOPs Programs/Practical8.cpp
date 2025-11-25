// Implement different types of inheritance, function overriding and virtual
// function

#include <iostream>
using namespace std;
// ===== Base Class =====
class Person {
public:
 string name;
 int age;
 Person(string n, int a) : name(n), age(a) {}
 // Virtual function for runtime polymorphism
 virtual void display() {
 cout << "Person Name: " << name << ", Age: " << age << endl;
 }
};
// ===== Single Inheritance =====
class Student : public Person {
public:
 int rollNo;
 Student(string n, int a, int r) : Person(n, a), rollNo(r) {}
 // Function overriding
 void display() override {
 cout << "Student Name: " << name << ", Age: " << age
 << ", Roll No: " << rollNo << endl;
 }
};
// ===== Another Base Class (for Multiple Inheritance) =====
class Sports {
public:
 string sportName;
 Sports(string s) : sportName(s) {}
};
// ===== Multiple Inheritance (Student + Sports) =====
class SportStudent : public Student, public Sports {
public:
 SportStudent(string n, int a, int r, string s)
 : Student(n, a, r), Sports(s) {}
 // Function overriding again
 void display() override {
 cout << "Sport Student Name: " << name << ", Age: " << age
 << ", Roll No: " << rollNo
 << ", Sport: " << sportName << endl;
 }
};
// ===== Multilevel Inheritance =====
class GraduateStudent : public SportStudent {
public:
 string degree;
 GraduateStudent(string n, int a, int r, string s, string d)
 : SportStudent(n, a, r, s), degree(d) {}
 void display() override {
 cout << "Graduate Student Name: " << name << ", Age: " << age
 << ", Roll No: " << rollNo
 << ", Sport: " << sportName
 << ", Degree: " << degree << endl;
 }
};
int main() {
 // Using base class pointer for virtual function demonstration
 Person* p, obj("sahil", 23);
 obj.display();
 Student s("Aman", 20, 101);
 SportStudent ss("Rahul", 21, 102, "Cricket");
 GraduateStudent gs("Sahil", 23, 103, "Cricket", "B.Tech.");
 cout << "\n=== Virtual Function Calls ===\n";
 p = &s;
 p->display(); // Student version
 p = &ss;
 p->display(); // SportStudent version
 p = &gs;
 p->display(); // GraduateStudent version
 return 0;
}
// Explanation
// Types of Inheritance Used
// 1. Single Inheritance → Student inherits from Person
// 2. Multiple Inheritance → SportStudent inherits from both Student and Sports
// 3. Multilevel Inheritance → GraduateStudent inherits from SportStudent
// Function Overriding
// • Derived classes redefine the display() method from the base class.
// Virtual Function
// • virtual void display() in Person ensures that runtime polymorphism occurs.
// • The version of display() that matches the actual object type is called, even if
// accessed via a base class pointer.