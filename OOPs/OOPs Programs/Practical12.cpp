#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

using namespace std;

int main() {
    const string filename = "example.txt";
    string text;

    cout << "--- 1. Writing Initial Data ---\n";
    ofstream outFile(filename); 
    
    if (!outFile) {
        cerr << "Error creating file '" << filename << "'! Exiting." << endl;
        return 1;
    }
    
    outFile << "Line 1: This is the first line.\n";
    outFile << "Line 2: This is the second line of content.\n";
    
    outFile.close();
    cout << "Initial data written to file successfully.\n\n";

    cout << "--- 2. Appending Data ---\n";
    
    ofstream appendFile(filename, ios::app); 
    
    if (!appendFile) {
        cerr << "Error opening file for appending! Exiting." << endl;
        return 1;
    }
    
    appendFile << "Line 3: This line is appended to the file using ios::app.\n";
    appendFile.close();
    cout << "Data appended successfully.\n";

    cout << "\n--- 3. File Contents After Appending ---\n";
    
    ifstream inFile(filename); 
    
    if (!inFile) {
        cerr << "Error opening file for reading! Exiting." << endl;
        return 1;
    }
    
    while (getline(inFile, text)) {
        cout << "[Read]: " << text << endl;
    }
    
    inFile.close();
    cout << "Reading complete.\n";

    cout << "\n--- 4. Using fstream and Seeking ---\n";

    fstream fileRW;
    
    fileRW.open(filename, ios::in | ios::out); 
    
    if (!fileRW) {
        cerr << "Error opening file for read/write! Exiting." << endl;
        return 1;
    }

    fileRW.seekp(0, ios::end); 
    fileRW << "Line 4: This line is written using fstream after seeking to end.\n";
    
    cout << "New line written using fstream.\n";

    fileRW.seekg(0, ios::beg); 
    
    cout << "--- Final File Check ---\n";

    int line_count = 1;
    while (getline(fileRW, text)) {
        cout << "Line " << line_count++ << ": " << text << endl;
    }

    fileRW.close();
    cout << "fstream operation complete. Program finished.\n";
    
    return 0;
}