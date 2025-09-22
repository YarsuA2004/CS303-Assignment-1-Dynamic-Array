#pragma once
#include <iostream>
#include "DynamicArray.h"
using namespace std;

// PRE:
// POST: Print all options a user can choose from
void menu() {
	cout << endl << "Please choose from these options:" << endl;
	cout << "1) Print Array" << endl;
	cout << "2) Find Value" << endl;
	cout << "3) Add Value" << endl;
	cout << "4) Modify Value" << endl;
	cout << "5) Erase Value" << endl;
	cout << "6) End Program" << endl;
}

// PRE: Take in an input object of DynamicArray class
// POST: Allow the user to use various methods and functions of the DynamicArray class
void userExperience(DynamicArray arr) {
	string choiceStr;
	int choice = 0;
	bool exitCheck = false;
	while (exitCheck == false) {
		menu();
		try {
			cin >> choiceStr;
			choice = stoi(choiceStr);
			if (choice <= 0 || choice > 6) {
				cout << "Input option beyond bounds!" << endl;
				continue;
			}
			else {
				switch (choice) {
					case 1:
						arr.print();
						break;
					case 2:
						arr.findValue();
						break;
					case 3:
						arr.addValueUser();
						break;
					case 4:
						arr.modifyValue();
						break;
					case 5:
						arr.eraseValue();
						break;
					case 6:
						exitCheck = true;
						break;
				}
			}
		}
		catch (...) {
			cout << "Error encountered while trying to select an option!" << endl;
			continue;
		}
	}
}