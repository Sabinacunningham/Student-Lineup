// Student Lineup.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream inputFile("LineUp.txt");  // open the file
    if (!inputFile) {
        cerr << "Error: Could not open LineUp.txt" << endl;
        return 1;
    }

    string name;
    string first, last;
    int count = 0;

    // Read the first name to initialize
    if (inputFile >> name) {
        first = last = name;
        count = 1;
    }

    // Read remaining names
    while (inputFile >> name) {
        count++;

        if (name < first) {
            first = name;   // update front of line
        }
        if (name > last) {
            last = name;    // update end of line
        }
    }

    inputFile.close();

    // Display results
    cout << "Number of students: " << count << endl;
    cout << "Front of the line: " << first << endl;
    cout << "End of the line: " << last << endl;

    return 0;
}
