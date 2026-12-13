#include <iostream>

using namespace std;

void local(int *a)
{
	cout << " a = " << a << endl;

	cout << " *a = " << *a << endl;
}

int main()

{
	int b = 10;

	int &c = b;

	local(&c);

	cout << " value of b is " << b << endl;

	cout << " value of &c is " << &c << endl;
}
