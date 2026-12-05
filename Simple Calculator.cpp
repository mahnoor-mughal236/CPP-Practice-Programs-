#include <iostream>

using namespace std;

int main()
{
	int a, b;

	int add, sub, mul, div;

	cout << " Enter first value ";

	cin >> a;

	cout << " Enter second value ";

	cin >> b;

	add = a + b;

	sub = a - b;

	mul = a * b;

	div = a / b;

	cout << " Addition of " << a << " and " << b << " = " << add << endl;

	cout << " Substraction of " << a << " and " << b << " = " << sub << endl;

	cout << " Multiplication of " << a << " and " << b << " = " << mul << endl;

	cout << " Division of " << a << " and " << b << " = " << div << endl;

}
