//Created by Connie Knupp for CS-410 on 12/06/2025
// This file contains the main function.

#include<iostream>
#include <climits>
#include <limits>

using namespace std;

/*
 * Displays the menu. 
 * Vulnerability - original code performed division under the multiplication option, was missing the division option and had exit listed
 * under option 4 instead of 5.  
 * Correction - Added division back into the menu and insured the code performed the correct function for each selection. 
 */

void DisplayMenu() {
	cout << "----------------" << endl;
	cout << "- 1)Add -\n";
	cout << "- 2)Subtract -\n";
	cout << "- 3)Multiply - \n";
	cout << "- 4)Divide -\n";
	cout << "- 5)Exit -\n";
	cout << "----------------" << endl;
}

/*
 *Vulnerability - input not validated. 
 * Correction - added input validation to ensure integer received. 
 */
int getSafeInteger() {
	int input_int = 0;
		while (!(cin >> input_int)) { //invalid input
			//Output statement 
			cout << "Invalid input received, please enter an integer." << endl;

			//clear the buffer and ignore invalid input
			cin.clear();
			cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		}
	//when integer is received 
	return input_int;
}



int main() {
	int user_choice = 0;
	//Vulnerability - original code did not exit appropriately when option 4 was selected because the menu was incorrect.  
	// Correction - added while loop with condition of while Exit is not selected. 
	while (user_choice != 5) {
		//Vulnerability - original code had DisplayMenu function but did not call it instead had redundant code.  
		// Correction - Removed the following to replace with a function call. 
		/*
		 * cout << "----------------" << endl;
		 * cout << "- 1)Add -\n";
		 * cout << "- 2)Subtract -\n";
		 * cout << "- 3)Multiply - \n";
		 * cout << "- 4)Exit -\n";
		 * cout << "----------------" << endl;
		 */
		DisplayMenu();
		//Vulnerability - unvalidated input
		// Correction - added input validation by calling getSafeInteger()
		user_choice = getSafeInteger();
		//addition branch
		if (user_choice == 1) {
			//Vulnerablity did not initialize variables.
			//Correction - Added initialized values. 
			int num1 = 0, num2 = 0, result = 0;
			cout << "Please enter the first number for the equation." << endl;
			//Vulnerability - unvalidated input
			// Correction - added input validation by calling getSafeInteger()
			num1 = getSafeInteger();
			cout << "Please enter the second number for the equation." << endl;
			//Vulnerability - unvalidated input
			// Correction - added input validation by calling getSafeInteger()
			num2 = getSafeInteger();
			//Vulnerablity - no check for buffer overflow on addition operands
			//Correction added a check for overflow before completing operation. 
			if (((num2 > 0) && (num1 > (INT_MAX - num2))) || ((num2 < 0) && (num1 < (INT_MIN - num2)))) {
				cout << "Cannot complete operation, will result in overflow." << endl;
			}
			else {
				// Vulnerability - original code incorrectly subtracted numbers
				// Correction - changed from subtraction to addition
				result = num1 + num2;
				//Vulnarability - original code incorrectly output results 
				// Correction - corrected " - " to " + "
				cout << num1 << " + " << num2 << " = " << result << endl;
			}
		}


		//subtraction branch
		else if (user_choice == 2) {
			//Vulnerablity did not initialize variables.
			//Correction - Added initialized values. 
			int num1 = 0, num2 = 0, result = 0;
			cout << "Please enter the first number for the equation." << endl;
			//Vulnerability - unvalidated input
			// Correction - added input validation by calling getSafeInteger()
			num1 = getSafeInteger();
			cout << "Please enter the second number for the equation." << endl;
			//Vulnerability - unvalidated input
			// Correction - added input validation by calling getSafeInteger()
			num2 = getSafeInteger();
			//Vulnerablity - no check for buffer overflow on addition operands
			//Correction added a check for overflow before completing operation. 
			if ((num2 > 0 && num1 < INT_MIN + num2) || (num2 < 0 && num1 > INT_MAX + num2)) {
				cout << "Cannot complete operation, will result in overflow." << endl;
			}
			else {
				// Vulnerability - original code incorrectly added numbers 
				// Correction - changed from subtraction to addition
				result = num1 - num2;
				cout << num1 << " - " << num2 << " = " << result << endl;
			}
		}


		//multiplication branch
		else if (user_choice == 3) {
			//Vulnerablity did not initialize variables.
			//Correction - Added initialized values. 
			int num1 = 0, num2 = 0, result = 0;
			cout << "Please enter the first number for the equation." << endl;
			//Vulnerability - unvalidated input
			// Correction - added input validation by calling getSafeInteger()
			num1 = getSafeInteger();
			cout << "Please enter the second number for the equation." << endl;
			//Vulnerability - unvalidated input
			// Correction - added input validation by calling getSafeInteger()
			num2 = getSafeInteger();
			//Vulnerablity - no check for buffer overflow on multiplication operands
			//Correction added a check for overflow before completing operation. 
			if (num1 > 0) {  // num1 is positive 
				if (num2 > 0) {  // num1 and num2 are positive
					if (num1 > (INT_MAX / num2)) {
						cout << "Cannot complete operation, will result in overflow." << endl;
					}
					else {
						// Vulnerability - original code incorrectly divided numbers 
						// Correction - changed from division to multiplication
						result = num1 * num2;
						//Vulnarability - original code incorrectly output results 
						// Correction - corrected " - " to " + "
						cout << num1 << " * " << num2 << " = " << result << endl;
					}
				}
				else { /* num1 positive, num2 nonpositive */
					if (num2 < (INT_MAX / num1)) {
						cout << "Cannot complete operation, will result in overflow." << endl;
					}
					else {
						// Vulnerability - original code incorrectly divided numbers 
						// Correction - changed from division to multiplication
						result = num1 * num2;
						//Vulnarability - original code incorrectly output results 
						// Correction - corrected " - " to " + "
						cout << num1 << " * " << num2 << " = " << result << endl;
					}
				} /* num1 positive, num2 nonpositive */
			}
			else { /* num1 is nonpositive */
				if (num2 > 0) { /* num1 is nonpositive, num2 is positive */
					if (num1 < (INT_MAX / num2)) {
						cout << "Cannot complete operation, will result in overflow." << endl;
					}
					else {
						// Vulnerability - original code incorrectly divided numbers 
						// Correction - changed from division to multiplication
						result = num1 * num2;
						//Vulnarability - original code incorrectly output results 
						// Correction - corrected " - " to " + "
						cout << num1 << " * " << num2 << " = " << result << endl;
					}
				}
				else { /* num1 and num2 are nonpositive */
					if ((num1 != 0) && (num2 < (INT_MAX / num1))) {
						cout << "Cannot complete operation, will result in overflow." << endl;
					}
					else {
						// Vulnerability - original code incorrectly divided numbers 
						// Correction - changed from division to multiplication
						result = num1 * num2;
						//Vulnarability - original code incorrectly output results 
						// Correction - corrected " - " to " + "
						cout << num1 << " * " << num2 << " = " << result << endl;
					}
				} /* End if num1 and num2 are nonpositive */
			} /* End if num1 is nonpositive */
		}

		// division branch
		// Vulnerablity - division was completed under multiplication and did not have a menu selection. 
		// Correction - added menu selection and completed correct computations. 
		else if (user_choice == 4) {
			// Vulnerablity did not initialize variables.
			// Correction - Added initialized values. 
			float num1 = 0, num2 = 0;
			//Vulnerablity - division can result in non-whole numbers. 
			// Correction - made result variable type a float. 
			float result = 0;
			cout << "Please enter the first number for the equation." << endl;
			//Vulnerability - unvalidated input
			// Correction - added input validation by calling getSafeInteger()
			num1 = float(getSafeInteger());
			cout << "Please enter the second number for the equation." << endl;
			//Vulnerability - unvalidated input
			// Correction - added input validation by calling getSafeInteger()
			num2 = float(getSafeInteger());
			//Vulnerablity - no check for buffer overflow on division operands
			//Correction added a check for overflow before completing operation. 
			if ((num2 == 0) || ((num1 == std::numeric_limits<float>::lowest()) && (num2 == -1))) {
				cout << "Cannot complete operation, either dividing by zero or will result in overflow." << endl;
			}
			else {
				result = num1 / num2;
				cout << num1 << " / " << num2 << " = " << result << endl;
			}
		}
		else if (user_choice == 5) {
			cout << "Goodbye." << endl;
		}
		else {  //if input for user_choice is not a valid selection
			cout << "Invalid input please make numeric selection for options 1-5.\n" << endl;
			cin.clear();
			cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		}
	}
	return 0;
}