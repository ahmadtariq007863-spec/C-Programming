#include <iostream>
using namespace std;

void greet()
{
	cout << "welcome to cpp programming ." << endl;
}
double sum(double a, double b) {
	double sum = a + b;
	cout << "sum :" << sum << endl;
	cout << " program is written by ahmad " << endl;
	//cout << "sum :" << a+b << endl;
	return sum;
	//return a + b;
}
int main()
{
	greet();
	
	cout << sum(23, 12.2) << endl;
	double result = sum(2, 1.2);
	cout << "resutl: " << result << endl;
	return 0;
}
