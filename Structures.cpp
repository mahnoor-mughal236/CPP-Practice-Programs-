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

	struct employee harry;

	struct employee samad;

	struct employee suman;

	harry.eID = 100;
	harry.favChar = 'm';
	harry.Salary = 10000;

	samad.eID = 200;
	samad.favChar = 'h';
	samad.Salary = 9000;

	suman.eID = 300;
	suman.favChar = 'z';
	suman.Salary = 8000;

	cout << " Emplyee Harry's eID = " << harry.eID << endl;

	cout << " Emplyee samad's eID = " << samad.eID << endl;

	cout << " Emplyee suman's eID = " << suman.eID << endl;

	cout << " Emplyee Harry's favChar  = " << harry.favChar << endl;

	cout << " Emplyee samad's favChar  = " << samad.favChar << endl;

	cout << " Emplyee suman's favChar  = " << suman.favChar << endl;

	cout << " Emplyee Harry's Salary  = " << harry.Salary << endl;

	cout << " Emplyee samad's Salary  = " << samad.Salary << endl;

	cout << " Emplyee suman's Salary = " << suman.Salary << endl;
