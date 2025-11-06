#include<iostream>
using namespace std;
template<class T>
void myswap(T& p, T& q);

int main()
{
	int i = 3, j = 5;
	myswap(i, j);
	cout << i << " " << j << endl;
	char x = 'A', y = 'B';

	myswap(x, y);
	cout << x << " " << y << endl;
	double n = 10.5;
	double m = 20.5;

	myswap(n, m);
	cout << n << " " << m << endl;


	return 0;
}

template<class T>

void myswap(T& p, T& q)
{
	T temp;

	temp = p;
	p = q;
	q = temp;
}
