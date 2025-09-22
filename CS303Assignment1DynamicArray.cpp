// CS303Assignment1DynamicArray.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
#include <sstream>
#include "DynamicArray.h"
#include "Functions.h"

int main() {

    ifstream firstFile("A1input.txt");
    ifstream secondFile("A2input.txt");
    if (firstFile.is_open() == false || secondFile.is_open() == false) {
        cout << "Error encountered while opening Input/Output Files!" << endl;
        return 0;
    }

    int startSize = 50;
    DynamicArray arr1(startSize);

    string line;
    int counter = 0;

    while (getline(firstFile, line)) {
        istringstream iss(line);
        string word;
        while (iss >> word) {
            try {
                int num = stoi(word);
                //arr1.set(counter, num);
                arr1.addValue(num);
            }
            catch (...) {
                cout << "Error encountered while filling Dynamic Array! " << line << endl;
            }
            counter++;
        }
    }
    
    userExperience(arr1);
    


    firstFile.close();
    secondFile.close();
    return 0;
}