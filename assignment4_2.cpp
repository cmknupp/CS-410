//Created by Connie Knupp for CS-410 on 11/21/2025

#include<iostream>
using namespace std;
 
int main()
{
  float volume, pi = 3.14;
  int radius;

  cout << "Enter Radius: "  << endl;

  // input validation needed 
  cin >>radius;

  // should muliply pi by 4/3 if correct formula for sphere
  //volume is wanted  
  volume = radius*radius*radius*pi;
  
  cout << "The volume is: " << volume << endl;

  return 0;
}
