#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	setlocale(LC_ALL, "RUS");
	int n;
	cout << "Введите n" << endl;
	cin >> n;
	double a, b, c;
	cout << "Введите a" << endl;
	cin >> a;
	cout << "Введите b" << endl;
	cin >> b;
	for (int i = 3; i <= n; i++)
	{
		cout << "Введите с" << endl;
		cin >> c;
		if (!((b > a && b > c) || (b < a && b < c)))
		{
			cout << i - 1 << endl;
			return 0;
		}
		a = b;
		b = c;
	}
	cout << 0 << endl;
	return 0;
}