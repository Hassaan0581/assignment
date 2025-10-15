#include <iostream>
#include <iomanip>
using namespace std;
int main() {

float number1, number2;
float sum_of_both_numbers, difference_of_both_number;
float product_of_both_numbers, quotient_of_both_number;

cout << "Enter first number:"<< endl;
cin >> number1;
cout << "Enter second number:" << endl;
cin >> number2;
cout<< endl;

cout << fixed << showpoint << setprecision (3);

sum_of_both_numbers = number1 + number2 ;
cout << "sum:" << endl;
cout << sum_of_both_numbers << endl ;

difference_of_both_number = number1 - number2 ;
cout << "difference:" << endl;
cout << difference_of_both_number << endl ;

product_of_both_numbers = number1 * number2;
cout << "product" << endl;
cout << product_of_both_numbers << endl ;

quotient_of_both_number = number1 / number2 ;
cout << "quotient" << endl;
cout << quotient_of_both_number << endl;

cout<< endl;
// After type casting the decimal answers will also be rounded to be integers;
cout << "after type casting to integer:" << endl ;
int sum = (int) sum_of_both_numbers; 
int difference = (int) difference_of_both_number;
int product = (int) product_of_both_numbers;
int quotient = (int) quotient_of_both_number;

cout << "sum" << endl;
cout << sum << endl ;
cout << "difference" << endl;
cout << difference << endl;
cout << "product" << endl;
cout << product << endl;
cout << "quotient" << endl;
cout << quotient << endl;

return 0; 

}