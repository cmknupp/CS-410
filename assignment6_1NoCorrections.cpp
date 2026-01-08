//Created by Connie Knupp for CS-410 on 12/06/2025
// This file contains the main function.
//This is the uncorrected cpp code for the provided binary file. 

#include<iostream>
#include <climits>

using namespace std;

/*
 * Displays the menu. 
 */
void DisplayMenu() {
	cout << "----------------" << endl;
	cout << "- 1)Add -\n";
	cout << "- 2)Subtract -\n";
	cout << "- 3)Multiply - \n";
	cout << "- 4)Exit -\n";
	cout << "----------------" << endl;
}


int main() {
	int choice = 0;
	while (choice != 5) {
		cout << "----------------" << endl;
		cout << "- 1)Add -\n";
		cout << "- 2)Subtract -\n";
		cout << "- 3)Multiply - \n";
		cout << "- 4)Exit -\n";
		cout << "----------------" << endl;

		cin >> choice;

		if (choice == 1) {
			int num1;
			int num2;
			cin >> num1 >> num2;
			cout << num1 << " - " << num2 << " = " << (num1 - num2) << endl;
		}
		else if (choice == 2) {
			int num1;
			int num2;
			cin >> num1 >> num2;
			cout << num1 << " - " << num2 << " = " << (num1 + num2) << endl;
		}
		else if (choice == 3) {
			int num1;
			int num2;
			cin >> num1 >> num2;
			cout << num1 << " - " << num2 << " = " << (num1 / num2) << endl;
		}
	}
	return 0;
}