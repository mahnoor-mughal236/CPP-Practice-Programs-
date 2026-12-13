#include <iostream>

#include <string>

using namespace std;

class binary
{
  private:
	string s;

	void check(void);

  public:
	void read(void);
	void ones(void);
	void display(void);
};

void binary ::read(void)
{
	cout << " Enter a binary number = " << endl;
	cin >> s;
}

void binary ::check(void)
{
	for (int i = 0; i < s.length(); i++)
	{
		if (s.at(i) != '0' && s.at(i) != '1')
		{
			cout << " Incorrect binary format " << endl;
			exit(0);
		}
	}
}

void binary ::ones(void)
{
	check();

	for (int i = 0; i < s.length(); i++)
	{
		if (s.at(i) == '0')
		{
			s.at(i) = '1';
		}

		else
		{
			s.at(i) = '0';
		}
	}
	cout << endl;
}

void binary ::display(void)
{
	cout << " Displaying ur binary number " << endl;

	for (int i = 0; i < s.length(); i++)
	{
		cout << s.at(i);
	}
	cout << endl;
}

int main()

{
	binary b;
	b.read();

	/*	b.check ( ) ;    cuz we perform it 
internally and we dont wanna show it to 
users hence we are doing this , called 
nesting of member */

	b.display();
	b.ones();
	b.display();
