#include <iostream>

using namespace std;

int main()
{
	cout << endl 
	
		 << " Switch Case : 1 " << endl;

	cout << " ===============" << endl;

	int day;

	cout << " Enter number of any weekday (1- 7)" << endl;

	cin >> day;

	switch (day)

	{
	case 1:
		cout << " Monday ";
		break;

	case 2:
		cout << " Tuesday";
		break;

	case 3:
		cout << " Wednesday";
		break;

	case 4:
		cout << " Thursday ";
		break;

	case 5:
		cout << " Friday ";
		break;

	case 6:
		cout << " Saturday ";
		break;

	case 7:
		cout << " Sunday ";
		break;

	default:
		cout << " Invalid day number ";
	}

	cout << endl
		 << " =================" << endl;
	cout << " switch case practice : 2" << endl;
	cout << " ================== " << endl;

	int week;

	cout << " Enter number of any week ( 1 - 4 ) " << endl;

	cin >> week;

	switch (week)

	{
	case 1:
		cout << " Week no : 1 ";
		break;

	case 2:
		cout << " Week no : 2 ";
		break;

	case 3:
		cout << " Week no : 3 ";
		break;

	case 4:
		cout << " Week no : 4 ";
		break;

	default:
		cout << " Invalid  number ";
		break;
	}

	// Taking month num n displaying how many days are in that //

	cout << endl
		 << "================= " << endl;
	cout << " switch case practice : 3" << endl;
	cout << " ==================== " << endl;

	int month;

	cout << " Enter number of any month ( 1 - 12 ) " << endl;

	cin >> month;

	switch (month)

	{
	case 1:

		cout << " There are 31 days ";
		break;

	case 2:

		cout << " There are 28 / 29 days ";
		break;

	case 3:

		cout << " There are 31 days ";
		break;

	case 4:

		cout << " There are 30 days";
		break;

	case 5:

		cout << "There are 31 days ";
		break;

	case 6:

		cout << " There are 30 days ";
		break;

	case 7:

		cout << " There are 31 days ";
		break;

	case 8:

		cout << " There are 31 days ";
		break;

	case 9:

		cout << "There are 30 days ";
		break;

	case 10:

		cout << " There are 31 days ";
		break;

	case 11:

		cout << " There are 30 days ";
		break;

	case 12:

		cout << " There are 31 days ";
		break;

	default:

		cout << " Invalid number ";
		break;
  }
