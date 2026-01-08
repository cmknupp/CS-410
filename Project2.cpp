//Created by Connie Knupp for CS-410 on 12/12/2025
// This file contains the main function.

#include<iostream>
#include <climits>
#include <limits>

using namespace std;

/*
 * Initialize client variables
 *  String names and numbers for user choice
 *  1 = Brokerage, 2 = Retirement
 * 
 * Vulnerability: Strings for client names and integer for client choice are both hardcoded and not encrypted.
 * Correction: Recommend change to adding users to secure encrypted client database instead of hardcoding string and integer values.   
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
 * 
 * Vulnerablity: Does not check for valid username.
 * Correction:  Recommend changing to running a safe query for user name and passwords in encrypted database. 
 * When this is added it also needs to check for to ensure input string does
 * not contain " = " as this can be used to compromise a sql database query.
 */


int CheckUserPermissionAccess() {
    
    /*
     * Vulnerablity: Password is hardcoded and can be easily compromised. 
     * Correction: Passwords should be stored in encrypted secure database not hardcoded.  
     * 
     * Vulnerablity: Password is generic easy to guess with brute force attack. 
     * Correction:  Passwords should meet minimum length requirements as well as complexity requirements
     * such as one captial letter, one lower-case letter, a number, and a special character.  
     * 
     * Vulnerability: Uninitialized variables can lead to undefined behaviour. 
     * Correction:  Added initial values for variables. 
     */

    string correct_password = "123";
    string user_name = " ";
    string user_password = " ";

    //get user name and password
    /*
     * Vulnerablity: Unvalidated input for user name and password. 
     * Correction:  Added input validation.  
     */
    cout << "Enter your username:" << endl;
    while (!(cin >> user_name)) {  //invalid input received
        cout << "Invalid input received, try again." << endl;

        //clear the buffer and ignore invalid input
        cin.clear();
        cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    } //valid input now received.
    cout << "Enter your password:" << endl;
    while (!(cin >> user_password)) {  //invalid input received
        cout << "Invalid input received, try again." << endl;

        //clear the buffer and ignore invalid input
        cin.clear();
        cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    } //valid input now received. 

    //check if correct 
/*
 * Vulerability:Does not compare password to stored valid password.  
 * Correction: After encrypted database is created to store usernames and passwords
 * this needs to be changed to compare value to stored value.  When this is added it also needs to check for to ensure input string does
 * not contain " = " as this can be used to compromise a sql database query. 
 * 
 * Vulerability: Single factor authentication 
 * Correction: Multifactor authentication should be required for finicial institutions.  
 * This should be modiifed to require a one-time use code sent via text or email to the user.  
 */

    if (user_password == correct_password) {
        return 1;
    }
    else {
        return 2;
    }
}

/*
 * Displays all users and their selected options
 * 
 * Vulnerablity: Hardcoded string output needs to be manually added for each additional client added.
 * Correction:  Once a secure encrypted database is created for storing client information consider 
 * a loop that cycles through database entries and printing decrypted results for each entry if 
 * a list of all clients is needed.  If a complete client list is not needed consider looking client up by 
 * name or ID number and displaying the option selected for only the client in question as this reduces security risk.  
 * 
 * Vulnerablity: No check to ensure user is authorized user prior to displaying client information. 
 * Correction:  Once a secure encrypted database is created for storing authorized users and their security 
 * permissions, add a check to see if user has permission to display information prior to executing the output statements. 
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
 * 
 * Vulnerablity: No permissions check required before user can update client attributes.
 * Coorection: Once a secure database is created to store user information check to see if user is an
 * authenticated user with permission to update clients prior to running update function. 
 */

void ChangeCustomerChoice() {
    // changed changechoice to selected_client
    // changed newservice to new_choice
    
   /*
    * Vulnerability: Uninitialized variables can lead to undefined behaviour.
    * Correction : Added initial values for variables.
    */
    int selected_client = 0, new_choice = 0;

    /*
     * Vulnerablity: Unvalidated input for the two integer inputs.
     * Correction:  Added input validation.
     */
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
            cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }
    /*
     * Vulnerablity: Updates hardcoded client information.
     * Correction: Once client data is stored in secure encrypted database needs to 
     * update the database with the new selection. 
     */
    //while selection not in range prompt for integer
    while (new_choice < 1 or new_choice >2) {
        cout << "Please enter the client's new service choice (1 = Brokerage, 2 = Retirement)" << endl;
        //accept only integer input
        if (cin >> new_choice) { //if valid input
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
        else { //invalid input
            //clear input buffer
            cin.clear();
            cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }
}

int main() {

    /*
    * Vulnerability: Uninitialized variables can lead to undefined behaviour.
    * Correction : Added initial values for variables.
    */
    int answer = 0;
    int attempts = 0;

    //Added per requirements
    cout << "\n******************************************************************" << endl;
    cout << "    Created by Connie Knupp for CS-410 at SNHU on 12/13/2025" << endl;
    cout << "******************************************************************\n" << endl;

    cout << "Hello! Welcome to our Investment Company" << endl;

    // Check if user is authenticated
    /*
     * Vulnerablity: Allowed unlimited attempts to login.  
     * Correction: Added check to see if attempts made is greater than 3.  Will need to add a mechanism to 
     * lock the user account if multiple failed attempts are detected.  
     */
    while (answer != 1) {
        if (attempts < 3) { // if tried less than 3 times
            answer = CheckUserPermissionAccess();

            if (answer != 1) {
                cout << "Invalid Password. Please try again" << endl;
                attempts += 1;
            }
        }
        else { // Need mechanism to lock and unlock user accounts added.  
            cout << "Account locked due to multiple failed attempts, email sent to user to unlock account." << endl;
            break;
        }
    }

    //Added check to see if login was successful prior to running main function
    if (answer == 1) {
        // Gets what user wants to do
        int choice = 0;
        while (choice != 3) {
            cout << "What would you like to do?" << endl;
            cout << "DISPLAY the client list (enter 1)" << endl;
            cout << "CHANGE a client's choice (enter 2)" << endl;
            cout << "Exit the program.. (enter 3)" << endl;
            if (cin >> choice) {
                if (choice >= 1 and choice <= 3) {
                    cout << "You chose " << choice << endl;
                    /*
                     * Vulnerablity: No permissions check required before user can access sensitive functionality.
                     * Coorection : Once a secure database is created to store user information check to see if user is an
                     * authenticated user with permission prior to calling functions.
                     */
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
                cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }
        }
    }
    return 0;
}