#include <iostream>

using namespace std;

int main() {

	double x;
	double a;
	double b;
	double c;
	double f;
	double f1;

	cout << "a: "; cin >> a;
	cout << "b: "; cin >> b;
	cout << "c: "; cin >> c;
	cout << "x: "; cin >> x;

	//------------------------------- first method -------------------------------
	if (x<0 && b!=0)
	{
		f = a - (x / 10 + b);
	}
	if(x>0 && b==0)
	{ 
		f = (x - a) / (x - c);
	}
	if (!(x < 0 && b != 0) && !(x > 0 && b == 0))
	{
		f = 3 * x + (2 / c);
	}

	cout << f << endl;
	f1 = f;

	//------------------------------- second method -------------------------------

	if (x < 0 && b != 0)
	{
		f = a - (x / 10 + b);
	}
	else
	{
		if (x > 0 && b == 0)
		{
			f = (x - a) / (x - c);
		}
		else
		{
			f = 3 * x + (2 / c);
		}
	}

	cout << f << endl;
	cout << (f == f1 ? "Results are equal" : "Results are not equal") << endl;


	cin.get();
	return 0;
}