#pragma once
#include <iostream>
#include <iomanip>
using namespace std;

// This is the class that holds most of the functions for this program.
class DynamicArray {
private:
    int* data;
    int size;
    int numItems;

public:
    // Constructor
    DynamicArray(int s) {
        size = s;
        data = new int[size];
        numItems = 0;
        for (int i = 0; i < size; ++i) {
            data[i] = 0; // initialize with 0
        }
            
    }
    /*
    // Copy Constructor (deep copy)
    DynamicArray(const DynamicArray& other) {
        size = other.size;
        data = new int[size];
        numItems = 0;
        for (int i = 0; i < size; ++i) {
            data[i] = other.data[i];
        }
    }
    */
    // Assignment Operator (deep copy)
    DynamicArray& operator=(const DynamicArray& other) {
        if (this == &other)
            return *this;

        delete[] data;

        size = other.size;
        data = new int[size];
        numItems = 0;
        for (int i = 0; i < size; ++i) {
            data[i] = other.data[i];
        }
            

        return *this;
    }

    // PRE:
    // POST: All memory reclaimed
    ~DynamicArray() {
        delete[] data;
    }

    /*
    // Set value at index
    void set(int index, int value) {
        if (index >= 0 && index < size) {
            cout << "The value " << data[index] << " was replaced by " << value << endl;
            data[index] = value;
        }
        else {
            cout << "Index out of bounds." << endl;
        }
            
    }
    */

    // PRE: Accept an input value
    // POST: Add the input value to the end of the array, resizing the array if necessary
    void addValue(int value) {
        if (numItems == size) { // If array is at size limit,
            int* newData = new int[size * 2]; // Create new array with double the given size
            int oldSize = size; // Save old size
            size = size * 2; // Set size to double the given size
            for (int i = 0; i < oldSize; ++i) { // Copy over all of the old values to the new array
                newData[i] = data[i];
            }
            for (int i = oldSize; i < size; ++i) { // Initialize new values that were beyond the old array size
                newData[i] = 0;
            }
            data = newData; // Set class object pointer to new data
            
        }
        try { // Add value to array
            data[numItems] = value;
            numItems++;
        }
        catch (...) {
            cout << "Error encountered while adding value to Dynamic Array!" << endl;
        }
        return;
    }

    // PRE: 
    // POST: Query the user for an input integer value. Add the input value to the end of the array, resizing the array if necessary
    void addValueUser() {
        cout << "Adding Value!" << endl;

        int value;
        string temp;
        while (true) { // Generic while loop
            cin.ignore(); // Clear cin queue
            cout << "Please input integer value: ";
            cin >> temp;

            try { // try - catch block to catch non-integer inputs
                value = stoi(temp);
                break;
            }
            catch (...) {
                cout << endl << "Error has occurred when inputting integer value!" << endl;
                continue;
            }
        }

        if (numItems == size) { // If array is at size limit,
            int* newData = new int[size * 2]; // Create new array with double the given size
            int oldSize = size; // Save old size
            size = size * 2; // Set size to double the given size
            for (int i = 0; i < oldSize; ++i) { // Copy over all of the old values to the new array
                newData[i] = data[i];
            }
            for (int i = oldSize; i < size; ++i) { // Initialize new values that were beyond the old array size
                newData[i] = 0;
            }
            data = newData; // Set class object pointer to new data

        }

        try { // Add value to array
            data[numItems] = value;
            numItems++;
        }
        catch (...) {
            cout << "Error encountered while adding value to Dynamic Array!" << endl;
        }
        return;
    }

    // PRE: 
    // POST: Query the user for input index and value. Modify the value at the given index to the user's input value.
    void modifyValue() {
        cout << "Modifying Value!" << endl;
        string temp1;
        string temp2;
        int index = 0;
        int value = 0;

        while (true) { // Generic while loop
            cin.ignore();

            cout << "Please input integer index to modify: ";
            cin >> temp1;
            
            try { // try - catch block to catch non-integer inputs
                index = stoi(temp1);
            }
            catch (...) {
                cout << endl << "Error has occurred when inputting integer index!" << endl;
                continue;
            }

            if (index >= 0 && index < size) { // Check for index bounds
                cin.ignore();
                cout << "Please input integer value: ";
                cin >> temp2;

                try { // try - catch block to catch non-integer inputs
                    value = stoi(temp2);
                }
                catch (...) {
                    cout << endl << "Error has occurred when inputting integer value!" << endl;
                    continue;
                }

                cout << "The value " << data[index] << " was replaced by " << value << endl; // Success
                data[index] = value;
                break;
            }
            else {
                cout << "Index out of bounds." << endl;
                continue;
            }
        }
            
    }
    
    // PRE:
    // POST: Query the user for input index. Modify the value at the given index to become 0.
    void eraseValue() {
        cout << "Erasing Value!" << endl;
        string temp1;
        string temp2;
        int index = 0;
        int value = 0;

        while (true) {
            cin.ignore();

            cout << "Please input integer index to erase: ";
            cin >> temp1;

            try { // try - catch block to catch non-integer inputs
                index = stoi(temp1);
            }
            catch (...) {
                cout << endl << "Error has occurred when inputting integer index!" << endl;
                continue;
            }

            if (index >= 0 && index < size) { // Check for index bounds
                cout << "The value " << data[index] << " was erased." << endl; // Success
                //data[index] = 0;
                int i = 0;
                for (i = index; i < size -1; i++) {
                    data[i] = data[i + 1];
                }
                data[i] = 0;
                numItems--;
                break;
            }
            else {
                cout << "Index out of bounds." << endl;
                continue;
            }
        }
    }

    /*
    // Get value at index
    int get(int index) const {
        if (index >= 0 && index < size)
            return data[index];
        else {
            cout << "Index out of bounds." << endl;
            return -1;
        }
    }

    // Get size of array
    int getSize() const {
        return size;
    }
    */

    // PRE:
    // POST: Query the user for input value. If the value is found, display index of value. If not found, say so.
    void findValue() {
        cout << "Finding Value!" << endl;

        int value;
        string temp;
        while (true) {
            cin.ignore();
            cout << "Please input integer value: ";
            cin >> temp;

            try { // try - catch block to catch non-integer inputs
                value = stoi(temp);
                break;
            }
            catch (...) {
                cout << endl << "Error has occurred when inputting integer value!" << endl;
                continue;
            }
        }
        
        bool check = false; // Value found = true, Value not found = false
        int counter = 0; // Counter object
        while (counter <= size) { // While in bounds of the array,
            if (value == data[counter]) { // If value found in array,
                cout << "The value " << value << " was found at position: " << counter << endl; // Display value and position
                check = true; // Boolean check for later if statement
                break;
            }
            counter++;
        }
        if (check == false) {
            cout << "The value " << value << " could not be found" << endl;
            return;
        }
        return;
    }

    // Print the array
    // PRE:
    // POST: Print the dynamic array in a formatted manner (modulo 10, to be fancy)
    void print() const {
        int counter = 0;
        for (int i = 0; i < size; ++i) {
            if (counter % 10 == 0) {
                cout << endl;
            }
            cout << setw(5) << data[i];
            counter++;
        } 
        cout << endl;
    }
};

/*
* PROMPT:
In c++, using namespace standard, create a class that consists of a one-dimensional dynamic array.

CHATGPT GENERATED:
#include <iostream>
using namespace std;

class DynamicArray {
private:
    int* data;
    int size;

public:
    // Constructor
    DynamicArray(int s) {
        size = s;
        data = new int[size];
        for (int i = 0; i < size; ++i)
            data[i] = 0; // initialize with 0
    }

    // Copy Constructor (deep copy)
    DynamicArray(const DynamicArray& other) {
        size = other.size;
        data = new int[size];
        for (int i = 0; i < size; ++i)
            data[i] = other.data[i];
    }

    // Assignment Operator (deep copy)
    DynamicArray& operator=(const DynamicArray& other) {
        if (this == &other)
            return *this;

        delete[] data;

        size = other.size;
        data = new int[size];
        for (int i = 0; i < size; ++i)
            data[i] = other.data[i];

        return *this;
    }

    // Destructor
    ~DynamicArray() {
        delete[] data;
    }

    // Set value at index
    void set(int index, int value) {
        if (index >= 0 && index < size)
            data[index] = value;
        else
            cout << "Index out of bounds." << endl;
    }

    // Get value at index
    int get(int index) const {
        if (index >= 0 && index < size)
            return data[index];
        else {
            cout << "Index out of bounds." << endl;
            return -1;
        }
    }

    // Get size of array
    int getSize() const {
        return size;
    }

    // Print the array
    void print() const {
        for (int i = 0; i < size; ++i)
            cout << data[i] << " ";
        cout << endl;
    }
};
*/