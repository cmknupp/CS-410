//Created by Connie Knupp for CS-410 on 11/21/2025

#include <iostream>
using namespace std;

int main () {

  //initialize variable
	int rows = 1;

	cout << "Enter number of rows" << endl;

	//input verification needed
	cin >> rows;
	int spaces = rows - 1;

	//top of diamond
	for (int i = 1; i <= rows; ++i) {
		//print spaces
		for (int j = 1; j <= spaces;  ++j) {
			cout << " ";
		}
		//print astricks
		for (int j = 1; j <= ((2 * i) - 1); ++j) {
			cout << "*";
		}
		//move to new line
		cout << "\n";

		//decrement number of spaces
		spaces -= 1;
	}

	//reset spaces
	spaces = 1;

	//bottom of diamond
	for (int i = rows - 1; i >= 1; --i) {
		//print spaces
		for (int j = 1; j <= spaces; ++j) {
			cout << " ";
		}
		//print astricks
		for (int j = 1; j <= ((2 * i) - 1); ++j) {
			cout << "*";
		}
		//move to new line
		cout << "\n";

		//increment number of spaces
		spaces += 1;
	}
  return 0;
}
 
