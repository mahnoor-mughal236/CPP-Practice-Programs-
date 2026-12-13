
#include <iostream>

using namespace std;

int b = 200;

void practice()
{
	cout << " global variable in practice is " << b << endl;
}

int main()
{
	int a = 100;

	int b = 400;

	practice();

	cout << " local variable in main is " << a << endl;
	cout << " local variable in main is " << b << endl;
	cout << " global variable in main is " << ::b << endl;
