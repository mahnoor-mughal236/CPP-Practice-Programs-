#include <iostream>

using namespace std;

int main()
{
	cout << " Practice : 1 of for loop " << endl;

	cout << " =============== " << endl;

	for (int a = 1; a <= 4; a++)

	{
		for (int b = 1; b <= a; b++)
		{
			cout << b << "    ";
		}
		cout << endl;
	}

	cout << " ===============" << endl;

	cout << " practice : 2 of 'for loop' " << endl;
	int num;

	cout << " Enter a number " << endl;

	cin >> num;

	for (int row = 1; row <= num; row++)
	{
		for (int i = 1; i <= row; i++)
		{
			cout << i << "  ";
		}
		cout << endl;
	}

	cout << " ===============" << endl;

	cout << " practice : 3 of 'for loop' " << endl;

	int a;

	cout << " Enter a number " << endl;

	cin >> a;

	for (int line = 1; line <= a; line++)
	{
		for (int b = 1; b <= line; b++)
		{
			cout << "  *  ";
		}
		cout << endl;
	}

	cout << " ===============" << endl;
	cout << " practice : 4 of 'for loop' " << endl;

	int m;

	int n = 1;

	cout << " Enter a number " << endl;

	cin >> m;

	if (m < 0)
	{
		cout << " factorial of negative num does not exist ";
	}
	else
	{
		for (int o = 1; o <= m; o++)
		{
			n = n * o;
		}
		cout << " factorial of " << m << " is " << n;
	}

	cout << endl;

	cout << "===============" << endl;
	cout << " practice : 5 of 'for loop' " << endl;

	int number;

	cout << " Enter a number " << endl;

	cin >> number;

	for (int row = 1; row <= number; row++)
	{
		for (int i = 1; i <= row; i++)
		{
			cout << i << "  ";
		}
		cout << endl;
	}

	// in complete till now

	cout << endl;
		for (int m = 1; m <= 100; m++)
	{
		cout << m << endl;
	}

	cout << endl
		 << " Second Exp of for loop       " << endl;

	cout << " =======================" << endl;

	for (int k = 1; k <= 4; k++)

	{
		for (int m = 1; m <= 4; m++)
		{
			cout << "#"
				 << "    " ; // Aisi blank print krny s har # k beech m space a Jaye ga
		}
		cout << endl;
	
}
