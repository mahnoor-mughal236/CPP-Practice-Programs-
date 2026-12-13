#include <iostream>

using namespace std;

int &show(int &a)
{
	a = 10;

	return a;
}

int main()
{
	int b = 20;

	show(b);

	cout << " b = " << b << endl;
}
