#include <iostream>

using namespace std;

void demo(int b)
{
	b++;
	cout << " value of b in demo is " << b << endl;
}

//....................................................................//

void dm(int &b)
{
	b++;
	cout << " value of b in demo is " << b << endl;

	cout << " value of &b in demo is " << &b << endl;
}

//....................................................................//

int main()

{
	int a = 5;

	cout << " By using function 1 ( demo )" << endl;

	cout << " =======================" << endl;

	cout << " value of a before increment is " << a << endl;

	demo(a);

	cout << " value of a after increment is " << a << endl;

	//....................................................................//

	cout << " By using function 2 ( dm ) " << endl;

	cout << "======================" << endl;

	cout << " value of a before increment is " << a << endl;

	dm(a);

	cout << " value of a after increment is " << a << endl;
}
