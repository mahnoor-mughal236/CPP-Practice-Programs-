#include <iostream>

using namespace std;

int main()

{
	/* 
   ( way to insert elements directly in 2D array ) 
   exp :
	int ads [ 2 ] [ 3 ] = { { 100 , 200 , 300 } , 
	                                 { 400 , 500 , 600 } } ;
	*/

	// Taking 2D Arrays element n displaying by using loop :

	int ant[2][3];

	cout << " Enter elements of 2D Array =  " << endl;

	for (int row = 0; row < 2; row++)
	{
		for (int col = 0; col < 3; col++)
		{
			cin >> ant[row][col];
		}
	}

	for (int row = 0; row < 2; row++)
	{
		for (int col = 0; col < 3; col++)
		{
			cout << " ant [ " << row << " ] "
				 << " [ " << col << " ] =  " << ant[row][col] << endl;
		}
	}
}
