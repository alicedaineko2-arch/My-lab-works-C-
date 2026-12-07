#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	setlocale(LC_ALL, "RUS");
	int a;
	cout << "Введите НАТУРАЛЬНОЕ число (двузначное): " << endl;
	cin >> a;
	int la = a % 10; //last - последняя цифра
	int fi = a / 10; // first - первая цифра
	if (la < fi)
	{
		cout << "Наименьшая цифра в числе: " << la << endl;
	}
	else if (fi < la)
	{
		cout << "Наименьшая цифра в числе:" << fi << endl;
	}
	return 0;
}
