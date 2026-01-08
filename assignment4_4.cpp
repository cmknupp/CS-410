//Created by Connie Knupp for CS-410 on 11/21/2025
#include <iostream>
using namespace std;

int main () {

	long input_num;
	long acc_result = 0;
	long power = 0;

	//get input
  //input validation needed 
	cout << "Enter the binary number: " << endl;
	cin >> input_num;

	//loop until zero is reached
	while (input_num != 0) {
    //get last digit
		long remainder = input_num % 10;
    //multiply by 2 to the power
		long multiplier = 1;
			for (int i = 0; i < power; ++i) {
				multiplier = multiplier * 2;
			}
			long result = remainder * multiplier;
		
    //add to accummulative result
		acc_result += result;

    //increment the power
		power += 1;

    //divide by 10 to get next digit
		input_num = input_num /10;
	}
   //output results
	cout << "\nEquivalent hexadecimal value: " << acc_result << endl;

  return 0;
}