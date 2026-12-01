#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	setlocale(LC_ALL, "RUS");
	long n;
	cout << "Введите НАТУРАЛЬНОЕ число:";
	cin >> n;
	while (n >= 10)
	{
		long s = 0;
		while (n > 0)
		{
			s += n % 10; //последняя цифра
			n /= 10; //отбрасывание последней цифры
		}
		n = s;
	}
	cout << "Цифровой корень:" << n << endl;
	return 0;
}
