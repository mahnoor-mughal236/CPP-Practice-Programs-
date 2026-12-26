#include <iostream>

using namespace std;

int main()

{
	// practice of " If-else statements"

	cout << " If statements practice no :1 " << endl;

	cout << " =========================" << endl;

	// Verifying numbers to odd or even

	int M;

	cout << " Enter Value no 1 :";

	cin >> M;

	if (M % 2 == 0)
	{
		cout << M << "is even number";
	}
	else
	{
		cout << M << " is odd number ";
	}

	cout << endl
		 << " If statement practice no :2 " << endl;

	cout << " =========================" << endl;

	// print name of day by reading it's number

	int day;

	cout << " Enter number of any weekday 1 to 7 " << endl;

	cin >> day;

	if (day == 1)
	{
		cout << " Monday";
	}
	else if (day == 2)
	{
		cout << " Tuesday";
	}
	else if (day == 3)
	{
		cout << " Wednesday";
	}
	else if (day == 4)
	{
		cout << " Thursday";
	}
	else if (day == 5)
	{
		cout << " Friday ";
	}
	else if (day == 6)
	{
		cout << " Saturday";
	}
	else if (day == 7)
	{
		cout << " Sunday";
	}
	else
	{
		cout << " Invalid day                                                                             number";
	}

	cout << endl
		 << "================= " << endl;

/* Check whether two inputs are equal or not */

	cout << " If  statement practice : 3" << endl;
	cout << " ============================ " << endl;

	int a, b;

	cout << " Enter integer 1 ";

	cin >> a;

	cout << " Enter integer  2 ";

	cin >> b;

	if (a == b)
	{
		cout << " integers  are equal "
			 << endl;
	}
	else
	{
		cout << " integers  are not equal "
			 << endl;
	}

	cout << endl
		 << "================= " << endl;
	cout << " If  statement practice : 4" << endl;
	cout << " ==================== " << endl;

	int x;

	cout << " Enter any number " << endl;

	cin >> x;

	if (x > 0)

	{
		cout << x << " is positvie  number " << endl;
	}
	else if (x < 0)

	{
		cout << x << " is negative number  " << endl;
	}
	else
	{
		cout << x << " is 0 " << endl;
	}

	int percentage;

	cout << " Enter your percentage = " << endl;

	cin >> percentage;

	if (percentage >= 90)
	{
		cout << " Grade A 1 " << endl;
	}
	else if (percentage >= 80)
	{
		cout << " Grade A " << endl;
	}
	else
	{
		cout << " Grade B " << endl;
		
    cout << " Nested if " << endl ;
		
		int percentage ;
	
	cout << " Enter your percentage = "<< endl ;
	
	cin >> percentage ;
	
	if ( percentage >= 90 ) { 
	
	                  cout <<" Oh ! you were so close ! " ;
	            if (percentage > 90) {
	            	cout<< " Congrats! You are selected " ;
	            }
	} else 
	          { 
	              cout << "Sorry! You are not selected" ;
			  }
   return 0; 

	}
