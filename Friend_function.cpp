#include <iostream>

using namespace std;

class Complex
{
	int a;
	int b;

  public:
	void Goal(int n1, int n2)
	{
		a = n1;
		b = n2;
	}

	friend Complex sumComplex(Complex o1, Complex o2);

	void Fall()
	{
		cout << " Your number is : " << a << " + " << b << " i " << endl;
	}
};

Complex sumComplex(Complex o1, Complex o2)
{
	Complex B3;

	B3.Goal((o1.a + o2.a), (o1.b + o2.b));

	return B3;
}

int main()

{
	Complex B1, B2, sum;

	B1.Goal(1, 6);
	B2.Goal(3, 1);

	B1.Fall();
	B2.Fall();

	sum = sumComplex(B1, B2);
	sum.Fall();
}
