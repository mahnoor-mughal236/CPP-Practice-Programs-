#include <iostream>

using namespace std;

int main()

{
	/* 
   ( way to insert elements directly in 3D array ) 
   exp :
	int ads [ 2 ] [ 2 ] [ 3 ] = { { { 10 , 20 , 30 } , 
	                                           { 40 , 50 , 60 } } , 
	                                       { { 70 , 80 , 90 } , 
	                                     {100 , 110 , 120} } };
	*/

	// Taking 3DArray's elements and displaying them by using loop :

	cout << " Enter elements of 3D array : " << endl;

	int array[2][2][3];

	for (int a = 0; a <= 2; a++)
	{
		for (int b = 0; b <= 2; b++)
		{
			for (int c = 0; c <= 3; c++)
			{
				cin >> array[a][b][c];
			}
		}
	}

	cout << " Elements of 3D array =  " << endl;

	for (int a = 0; a <= 2; a++)
	{
		for (int b = 0; b <= 2; b++)
		{
			for (int c = 0; c <= 3; c++)
			{
				cout << " [ " << a << " ] "
					 << " [ " << b << " ] "
					 << " [ " << c << " ] =  " << array[a][b][c];
			}
		}
	}
}
