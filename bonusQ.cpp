#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	int n1, n2;
	cout << "Enter number 1: "<< endl;
	cin >> n1;
   cout << "Enter number 2: " << endl;
	cin >> n2;
   // Switching numbers, n1 will become n2 and n2 will become n1.
	n1 = n1 + n2;
	n2 = n1 - n2;
	n1 = n1 - n2;

	cout << "After switching, Number 1: " << n1 << ", Number 2: " << n2 << endl;
	return 0;
}