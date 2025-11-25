// Write programs to understand dynamic memory allocation and array of
// objects.
// 1. Program: Dynamic Memory Allocation

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    
    // Dynamically allocate memory for an array of integers
    int* arr = new int[n];
    cout << "Enter " << n << " integers:\n";
    
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    cout << "\nYou entered: ";
    
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    
    // Free allocated memory
    delete[] arr;
    
    return 0;
}
// Concept Covered:
// • new → allocates memory at runtime
// • delete[] → frees allocated memory
// • Useful when the size of data is unknown at compile time

