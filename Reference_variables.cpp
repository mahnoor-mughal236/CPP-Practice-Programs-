#include <iostream>

using namespace std;

int main()

{
	int a = 10;

	int &b = a;

	int *c = &b;

	cout << " value of a is " << a << endl;

	cout << " value of b is " << b << endl;

	cout << " value of &b is " << &b << endl;

	cout << " value of *c is " << *c << endl;
}
