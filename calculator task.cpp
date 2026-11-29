#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	int choice;
	double num1, num2, result;
	double pi = acos(-1.0);
	double angle;

	cout << "===== SCIENTIFIC CALCULATOR =====" << endl;

	cout << "1. Addition (+)" << endl;
	cout << "2. Subtraction (-)" << endl;
	cout << "3. Multiplication (*)" << endl;
	cout << "4. Division (/)" << endl;
	cout << "5. Modulus (%)" << endl;
	cout << "6. Square (x^2)" << endl;
	cout << "7. Cube (x^3)" << endl;
	cout << "8. Power (x^y)" << endl;
	cout << "9. Square Root" << endl;
	cout << "10. Cube Root" << endl;
	cout << "11. Nth Root" << endl;
	cout << "12. Reciprocal (1/x)" << endl;
	cout << "13. Natural Logarithm (ln)" << endl;
	cout << "14. Common Logarithm (log10)" << endl;
	cout << "15. Logarithm with Custom Base" << endl;
	cout << "16. Exponential (e^x)" << endl;
	cout << "17. Power of 10 (10^x)" << endl;
	cout << "18. Sine (sin)" << endl;
	cout << "19. Cosine (cos)" << endl;
	cout << "20. Tangent (tan)" << endl;
	cout << "21. Inverse Sine (sin^-1)" << endl;
	cout << "22. Inverse Cosine (cos^-1)" << endl;
	cout << "23. Inverse Tangent (tan^-1)" << endl;

	cout << "\nEnter your choice (1-23): ";
	cin >> choice;

	switch (choice)
	{
	case 1:
		cout << "Enter two numbers: ";
		cin >> num1 >> num2;
		result = num1 + num2;
		cout << "Addition = " << result;
		break;

	case 2:
		cout << "Enter two numbers: ";
		cin >> num1 >> num2;
		result = num1 - num2;
		cout << "Subtraction = " << result;
		break;

	case 3:
		cout << "Enter two numbers: ";
		cin >> num1 >> num2;
		result = num1 * num2;
		cout << "Multiplication = " << result;
		break;

	case 4:
		cout << "Enter two numbers: ";
		cin >> num1 >> num2;

		if (num2 != 0)
		{
			result = num1 / num2;
			cout << "Division = " << result;
		}
		else
		{
			cout << "Division by zero is not allowed";
		}
		break;

	case 5:
		cout << "Enter two numbers: ";
		cin >> num1 >> num2;

		if (num2 != 0)
		{
			result = fmod(num1, num2);
			cout << "Modulus = " << result;
		}
		else
		{
			cout << "Modulus by zero is not allowed";
		}
		break;

	case 6:
		cout << "Enter a number: ";
		cin >> num1;
		result = num1 * num1;
		cout << "Square = " << result;
		break;

	case 7:
		cout << "Enter a number: ";
		cin >> num1;
		result = num1 * num1 * num1;
		cout << "Cube = " << result;
		break;

	case 8:
		cout << "Enter base and power: ";
		cin >> num1 >> num2;
		result = pow(num1, num2);
		cout << "Power = " << result;
		break;

	case 9:
		cout << "Enter a number: ";
		cin >> num1;

		if (num1 >= 0)
		{
			result = sqrt(num1);
			cout << "Square Root = " << result;
		}
		else
		{
			cout << "Invalid input";
		}
		break;

	case 10:
		cout << "Enter a number: ";
		cin >> num1;
		result = cbrt(num1);
		cout << "Cube Root = " << result;
		break;

	case 11:
		cout << "Enter number and root degree: ";
		cin >> num1 >> num2;

		if (num2 > 0 && num2 == floor(num2))
		{
			if (num1 >= 0 || fmod(num2, 2) != 0)
			{
				if (num1 < 0)
				{
					result = -pow(-num1, 1.0 / num2);
				}
				else
				{
					result = pow(num1, 1.0 / num2);
				}

				cout << "Nth Root = " << result;
			}
			else
			{
				cout << "Invalid input";
			}
		}
		else
		{
			cout << "Root degree must be a positive integer";
		}
		break;

	case 12:
		cout << "Enter a number: ";
		cin >> num1;

		if (num1 != 0)
		{
			result = 1.0 / num1;
			cout << "Reciprocal = " << result;
		}
		else
		{
			cout << "Reciprocal of zero is not defined";
		}
		break;

	case 13:
		cout << "Enter a number: ";
		cin >> num1;

		if (num1 > 0)
		{
			result = log(num1);
			cout << "Natural Log = " << result;
		}
		else
		{
			cout << "Invalid input";
		}
		break;

	case 14:
		cout << "Enter a number: ";
		cin >> num1;

		if (num1 > 0)
		{
			result = log10(num1);
			cout << "Common Log = " << result;
		}
		else
		{
			cout << "Invalid input";
		}
		break;

	case 15:
		cout << "Enter number and base: ";
		cin >> num1 >> num2;

		if (num1 > 0 && num2 > 0 && num2 != 1)
		{
			result = log(num1) / log(num2);
			cout << "Custom Log = " << result;
		}
		else
		{
			cout << "Invalid number or base";
		}
		break;

	case 16:
		cout << "Enter a number: ";
		cin >> num1;
		result = exp(num1);
		cout << "Exponential = " << result;
		break;

	case 17:
		cout << "Enter a number: ";
		cin >> num1;
		result = pow(10, num1);
		cout << "Power of 10 = " << result;
		break;

	case 18:
		cout << "Enter angle in degrees: ";
		cin >> num1;
		angle = num1 * pi / 180;
		result = sin(angle);
		cout << "Sine = " << result;
		break;

	case 19:
		cout << "Enter angle in degrees: ";
		cin >> num1;
		angle = num1 * pi / 180;
		result = cos(angle);
		cout << "Cosine = " << result;
		break;

	case 20:
		cout << "Enter angle in degrees: ";
		cin >> num1;
		angle = num1 * pi / 180;

		if (fabs(cos(angle)) > 1e-12)
		{
			result = tan(angle);
			cout << "Tangent = " << result;
		}
		else
		{
			cout << "Tangent is undefined";
		}
		break;

	case 21:
		cout << "Enter a number (-1 to 1): ";
		cin >> num1;

		if (num1 >= -1 && num1 <= 1)
		{
			result = asin(num1) * 180 / pi;
			cout << "Inverse Sine = " << result << " degrees";
		}
		else
		{
			cout << "Invalid input";
		}
		break;

	case 22:
		cout << "Enter a number (-1 to 1): ";
		cin >> num1;

		if (num1 >= -1 && num1 <= 1)
		{
			result = acos(num1) * 180 / pi;
			cout << "Inverse Cosine = " << result << " degrees";
		}
		else
		{
			cout << "Invalid input";
		}
		break;

	case 23:
		cout << "Enter a number: ";
		cin >> num1;
		result = atan(num1) * 180 / pi;
		cout << "Inverse Tangent = " << result << " degrees";
		break;

	default:
		cout << "Invalid choice! Please select 1 to 23.";
	}

	cout << endl;
	return 0;
}