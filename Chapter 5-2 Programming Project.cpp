#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream inputFile("LineUp.txt");
    if (!inputFile) {
        cout << "Error: Could not open LineUp.txt" << endl;
        return 1;
    }

    string name;
    string firstName, lastName;   // will store the first/last kids
    int count = 0;

    // Read the first name to initialize comparisons
    if (inputFile >> name) {
        firstName = name;
        lastName = name;
        count = 1;
    }
    else {
        cout << "No names found in the file." << endl;
        return 0;
    }

    // Read the rest of the names
    while (inputFile >> name) {
        count++;

        if (name < firstName) {
            firstName = name; // update if new name is earlier alphabetically
        }

        if (name > lastName) {
            lastName = name; // update if new name is later alphabetically
        }
    }

    inputFile.close();

    // Output results
    cout << "Number of students in the class: " << count << endl;
    cout << "Student at the front of the line: " << firstName << endl;
    cout << "Student at the end of the line: " << lastName << endl;

    return 0;
}