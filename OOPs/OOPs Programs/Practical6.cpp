// Implement friend function to access private data of a class and usage of this
// pointer.

#include <iostream>
using namespace std;

class Box {
    private:
    int length, width, height;
    public:
    
    // Constructor
    Box(int l, int w, int h) {
        this->length = l; // Using this pointer
        this->width = w;
        this->height = h;
    }
    
    // Member function using this pointer
    void setDimensions(int length, int width, int height) {
        this->length = length; // 'this' clarifies we're setting object's own data
        this->width = width;
        this->height = height;
    }
    
    // Friend function declaration
    friend void displayVolume(Box b);
};

// Friend function definition (can access private data)
void displayVolume(Box b) {
    int volume = b.length * b.width * b.height;
    cout << "Volume of Box: " << volume << endl;
}

int main() {
    Box b1(2, 3, 4);
    
    // Display using friend function
    displayVolume(b1);
    
    // Changing dimensions using this pointer inside member function
    b1.setDimensions(5, 4, 3);
    displayVolume(b1);
    
    return 0;
}

// How It Works
// 1. Friend Function
//  Declared inside the class with friend keyword.
//  Not a member of the class, but can access private and protected members.
//  Here, displayVolume() accesses length, width, height directly.

// 2. this Pointer
//  Automatically passed to all non-static member functions of a class.
//  Refers to the object that invoked the function.
//  Used to avoid naming conflicts and to return current object (method
//  chaining).