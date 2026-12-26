#include <iostream>
using namespace std;

struct factory // structure
{
	int gr;
	char name;
	float Salary;
};
//union :
typedef union result {
	char grade;
	int marks;
	float percentage;
} u;

int main()

{
	struct factory baking;

	char asim;

	baking.gr = 20;
	baking.name = asim;
	baking.Salary = 10000;

	u c5; // replaced by ( union result c5 ;) cuz of typedef keyword
	c5.grade = 'A';
	cout << " Grade = " << c5.grade << endl;

	enum Things
	{
		book,
		copy,
		pen
	};
	Things m = pen;
	cout << m << endl;

	Things m1 = copy;
	cout << "Copy = 1 : " << (m1 == 1);

	return 0;
}
