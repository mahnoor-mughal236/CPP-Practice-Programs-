#include <iostream>

using namespace std;

int main()
{
	// Use of " Arithmetic operators "

	cout << " Arithmetic operators" << endl;

	cout << "........................................." << endl;

	int a = 20;
	int b = 10;

	cout << "a+b=" << a + b << endl;

	cout << "a-b=" << a - b << endl;

	cout << "a*b=" << a * b << endl;

	cout << "a/b=" << a / b << endl;

	cout << "a%b=" << a % b << endl;

	cout << "a++ =" << ++a << endl;

	/* Yhan pre-increment use hoya h Bcz pre-
    
     - increment m variable s pehly increment sign            ata h */

	cout << "b-- =" << --b << endl; //same as above :

	// "Use of Relational operators "

	cout << "Relational operators " << endl;

	cout << "............................................." << endl;

	cout << " a == b = " << (a == b) << endl;

	cout << " a != b = " << (a != b) << endl;

	cout << " a > b = " << (a > b) << endl;

	cout << " a < b = " << (a < b) << endl;

	cout << " a >= b = " << (a >= b) << endl;

	cout << " a <= b = " << (a <= b) << endl;

	// Use of " logical operators "

	cout << " Logical operators ";

	cout << ".............................................." << endl;

	cout << " a > 10 && b > 20  = " << (a > 10 && b > 20) << endl; //  use of AND  operator

	cout << " a > 10 && b < 20  =" << (a > 10 && b < 20) << endl; //  use of AND  operator

	cout << " a > 10 || b > 20  = " << (a > 10 || b > 20) << endl; // use of OR operator

	cout << " a  < 10 || b > 20 = " << (a < 10 || b > 20) << endl; // use of OR operator

	cout << " ! a > 10  = " << (!a > 10) << endl; // use of     NOT operator

	cout << " ! b > 20 =  " << (!b > 20) << endl; // use of     NOT operator

	 // Use of "Cast Operator "
 
     cout << "  Cast Operator " << endl  ;
     
     cout << "====================" << endl;
     	
 	float a = 20.19 ;
 	
 	cout << " a = " << int ( a) << endl ;
 	
 	char h = ' A ' ;
 	
 	cout << " A = " << int ( h ) << endl;
 	

	return 0;
