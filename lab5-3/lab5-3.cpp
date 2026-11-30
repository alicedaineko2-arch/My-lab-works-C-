#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	setlocale(LC_ALL, "RUS");
	int n;
	cout << "Введите n";
	cin >> n;
	int x;
	int s = 0; //итоговая сумма между последними двумя нулями
	int s_vseh = 0; //сумма после последнего встреченного нуля
	bool nol = false; //встречался ли уже хотя бы один ноль
	cout << "Введите" << n << "целых чисел:";
	for (int i = 0; i < n; i++)
	{
		cin >> x;
		if (x == 0)
		{
			if (nol)
			{
				s = s_vseh; //обнровление итоговой суммы
			}
			s_vseh = 0;
			nol = true;
		}
		else if (nol)
		{
			s_vseh += x;
		}
		cout << "Сумма между последними двумя нулями:" << s << endl;
		return 0;
	}

}