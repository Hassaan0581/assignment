#include <iostream>
#include <iomanip>
using namespace std;
int main(){
float subject1, subject2, subject3, subject4, subject5;
float percentage;  
 
cout << "Enter subjects marks (out of hundred):" << endl;
cout << endl ;
cin >> subject1 >> subject2 >> subject3 >> subject4 >> subject5;
percentage = ((subject1 + subject2 + subject3 + subject4 + subject5) / 500) * 100;
cout << endl;
cout << fixed << setprecision(0);
cout << left << setw (15) << "Percentage:" ; cout<<  percentage << endl ;
cout << endl ;
cout << left << setw(15) << "Grade:" ;
if ( percentage>= 90)
cout << "A*" << endl;
else if ( percentage >= 80)
cout << "A" << endl ; 
else if ( percentage >= 70)
cout << "B " << endl;
else if ( percentage >= 60)
cout << "C" << endl;
else if (percentage>=50) 
cout << "D" << endl;
else if ( percentage < 50)
cout << "F" << endl;
cout << endl ;
if (percentage>= 50) 
cout << "Pass" << endl;
else if (percentage < 50)
cout << "Fail" << endl;




return 0;}
