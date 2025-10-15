#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	int number_1, number_2, number_3;
	cout << "Enter number 1: " << endl;
	cin >> number_1 ;
    cout << "Enter number 2"  << endl ;
    cin >> number_2 ;
    cout << "Enter number 3" << endl;
    cin >> number_3 ;
	
	if (number_1 > number_2 && number_1 > number_3)
	{cout << "largest number: " << number_1  << endl;}
	else 
    
    if (number_2 > number_1 && number_2 > number_3)
	{cout << "largest number: " << number_2  << endl;}
	else {cout << "largest number: " << number_3 << endl;}

    if (number_1 < number_2 && number_1 < number_3)
	{cout << "smallest number: " << number_1 << endl;}
	else if (number_2 < number_1 && number_2 < number_3)
	{cout << "smallest number: " << number_2 << endl;}
	else
	{cout << "smallest number: " << number_3 << endl;}

	if (number_1 == number_2 && number_1 == number_3 && number_2 == number_3)
	{cout << "All numbers are equal." << endl;}
	else
	{cout << "All three numbers are not equal." << endl;}
	return 0;}