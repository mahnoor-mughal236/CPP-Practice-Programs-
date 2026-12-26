#include <iostream>
using namespace std;

int add(int a, int b)
{
	int c = a + b;

	cout << " sum of " << a << " and " << b << " is " << c << endl;

	return c;
}

int main()

{
	int num1 = 20;

	int num2 = 30;

	add(num1, num2);
}
