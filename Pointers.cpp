#include <iostream>

using namespace std;

int main()

{
	int a = 5;

	int *b = &a;

	cout << " Address of a = " << &a << endl;
	cout << " Address of a = " << b << endl;

	cout << " Value at address b / &b is = " << *b << endl;

	cout << " Pointer to Pointer exp " << endl;

	int **c = &b;

	cout << " Address of b = " << &b << endl;

	cout << " Address of b = " << c << endl;

	cout << " value at address c = " << *c << endl;

	cout << " value at addres value at ( value at ( c ) ) = " << **c << endl;
}
