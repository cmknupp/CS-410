//Created by Connie Knupp for CS-410 on 11/28/2025
// This file contains the main function.

#include<iostream>
using namespace std;

/*
 * Initialize client variables
 *  String names and numbers for user choice
 *  1 = Brokerage, 2 = Retirement
 *  Recommend change to adding users to secure encrypted client database instead of sting/int objects
 */
string name1 = "Bob Jones";
int num1 = 1;

string name2 = "Sarah Davis";
int num2 = 2;

string name3 = "Amy Friendly";
int num3 = 1;

string name4 = "Johnny Smith";
int num4 = 1;

string name5 = "Carol Spears";
int num5 = 2;



/*
* Check user permissions for access
*/

int CheckUserPermissionAccess() {
    // initialize variables
    string correct_password = "123";
    string user_name = "";
    string user_password = "";

    //get user name and password
    cout << "Enter your username:" << endl;
    cin >> user_name;
    cout << "Enter your password:" << endl;
    cin >> user_password;

    //check if correct 
    //Recommend change to compare to stored username/passwords in secure encrypted user database
    //For now compares to value of set password "123"
    if (user_password == correct_password) {
        return 1;
    }
    else {
        return 2;
    }
}

/*
* Displays all users and their selected options
* Recommend cycling through database entries and printing results for each entry.
*/
void DisplayInfo() {
    cout << "Client's Name | Service Selected(1 = Brokerage, 2 = Retirement)" << endl;
    cout << "1. " << name1 << " selected option " << num1 << endl;
    cout << "2. " << name2 << " selected option " << num2 << endl;
    cout << "3. " << name3 << " selected option " << num3 << endl;
    cout << "4. " << name4 << " selected option " << num4 << endl;
    cout << "5. " << name5 << " selected option " << num5 << endl;
}

/*
* Select a customer and change their choice
*/
void ChangeCustomerChoice() {
    // changed changechoice to selected_client
    //changed newservice to new_choice
    //Recommend changing to update client attributes in secure database if user is authenticated user. 
    int selected_client = 0, new_choice = 0;

    //while selection not in range prompt for integer
    while (selected_client < 1 or selected_client >5) {
        cout << "Enter the number of the client that you wish to change" << endl;
        //accept only integer input
        if (cin >> selected_client) {
            //check if in range
            if (selected_client >= 1 and selected_client <= 5) {
                break;
            }
        }
        else {
            //clear input buffer
            cin.clear();
            cin.ignore(10000, '\n');
        }
    }

    //while selection not in range prompt for integer
    while (new_choice < 1 or new_choice >2) {
        cout << "Please enter the client's new service choice (1 = Brokerage, 2 = Retirement)" << endl;
        //accept only integer input
        if (cin >> new_choice) {
            //check if in range
            if (new_choice >= 1 and new_choice <= 2) {
                // Update service for client 1
                if (selected_client == 1) {
                    num1 = new_choice;
                }
                // Update service for client 2
                else if (selected_client == 2) {
                    num2 = new_choice;
                }
                // Update service for client 3
                else if (selected_client == 3) {
                    num3 = new_choice;
                }
                // Update service for client 4
                else if (selected_client == 4) {
                    num4 = new_choice;
                }
                // Update service for client 5
                else if (selected_client == 5) {
                    num5 = new_choice;
                }
            }
        }
        else {
            //clear input buffer
            cin.clear();
            cin.ignore(10000, '\n');
        }
    }
}

int main() {

    int answer = 0;

    cout << "\n******************************************************************" << endl;
    cout << "    Created by Connie Knupp for CS-410 at SNHU on 11/28/2025" << endl;
    cout << "******************************************************************\n" << endl;

    cout << "Hello! Welcome to our Investment Company" << endl;

    // Check if user is authenticated
    while (answer != 1)
    {
        answer = CheckUserPermissionAccess();

        if (answer != 1) {
            cout << "Invalid Password. Please try again" << endl;
        }
    }

    // Gets what user wants to do
    int choice = 0;
    while (choice != 3) {
    //print menu
        cout << "What would you like to do?" << endl;
        cout << "DISPLAY the client list (enter 1)" << endl;
        cout << "CHANGE a client's choice (enter 2)" << endl;
        cout << "Exit the program.. (enter 3)" << endl;
        //if integer input
        if (cin >> choice) {
            //check if in range
            if (choice >= 1 and choice <= 3) {
                cout << "You chose " << choice << endl;
                if (choice == 1) {
                    DisplayInfo();
                }
                else if (choice == 2)
                {
                    ChangeCustomerChoice();
                }
                else if (choice == 3) {
                    break;
                }
            }
        }
        else {
            //clear input buffer
            cin.clear();
            cin.ignore(10000, '\n');
        }
    }

    return 0;
}