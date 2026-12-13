#include <iostream>

using namespace std;

int main()

{
	int size;

	cout << " Enter size of array " << endl;

	cin >> size;

	int marks[size];

	cout << " Enter array elements " << endl;

	for (int i = 0; i < size; i++)
	{
		cin >> marks[i];
	}

	for (int i = 0; i < size; i++)
	{
		cout << " Marks [ " << i << " ] = " << marks[i] << endl;
	}
