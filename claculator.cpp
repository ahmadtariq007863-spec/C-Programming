#include <iostream>
using namespace std;
void calculator()
{
	int num1, num2;
	 char ope;
	char ch;
	
	do
	{
		cout << "enter teh first and second number:";
		cin >> num1 >> num2;
		cout << "enter the opration:";
		cin >> ope;
		if (ope == '+')
		{
			cout << "result is " << num1 + num2;
		}
		else if (ope == '-')
		{
			cout << "result is " << num1 - num2;
		}
		else if (ope == '*')
		{
			cout << "result is " << num1 * num2;
		}
		else if (ope == '/')
		{
			if (num2 == 0)
			{
				cout << "the 2 number should be greater than zero! ";
			}
			else
			{
				cout << "result is " << num1 / (double)num2;
			}
		}
		else if (ope == '%')
		{
			cout << "result is " << num1 % num2;
		}
		else
		{
			cout << "invalid operation!";
		}
		cout << endl;
		cout << "enetr the choice :";
		cin>>ch;
		
	} while (ch == 'Y' || ch == 'y');
}
int main()
{
 calculator();
	return 0;
}	