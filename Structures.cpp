#include <iostream>

using namespace std;

struct employee
{
	int eID;
	char favChar;
	double Salary;
};

int main()

{
	cout << " Structure exp " << endl;

	struct employee hunain;

	struct employee asad;

	struct employee sara;

	hunain.eID = 100;
	hunain.favChar = 'm';
	hunain.Salary = 10000;

 asad.eID = 200;
	asad.favChar = 'h';
	asad.Salary = 9000;

	sara.eID = 300;
	sara.favChar = 'z';
	sara.Salary = 8000;

	cout << " Emplyee Hunain's eID = " << hunain.eID << endl;

	cout << " Emplyee Asad's eID = " << asad.eID << endl;

	cout << " Emplyee Sara's eID = " << sara.eID << endl;

	cout << " Emplyee Hunain's favChar  = " << hunain.favChar << endl;

	cout << " Emplyee asad's favChar  = " << asad.favChar << endl;

	cout << " Emplyee sara's favChar  = " << sara.favChar << endl;

	cout << " Emplyee Hunain's Salary  = " << hunain.Salary << endl;

	cout << " Emplyee asad's Salary  = " << asad.Salary << endl;

	cout << " Emplyee sara's Salary = " << sara.Salary << endl;
