#include <iostream>
#include <cmath>
#include <conio.h>
using namespace std;
int main()
{
	setlocale(LC_ALL, "RUS");
	int Z[15];
	int P[15];
	int i;
	for (i = 0; i < 15; i++)
	{
		Z[i] = rand() % 70 + 50;
		P[i] = rand() % 70 + 50;
	}
	cout << "Результат матчей: " << endl;
	for (i = 0; i < 15; i++)
	{
		cout << "Матч " << i + 1 << " (" << Z[i] << " : " << P[i] << ") " << endl;
		if (Z[i] > P[i])
		{
			cout << "Выигрыш" << endl;
		}
		else if (Z[i] < P[i])
		{
			cout << "Проигрыш" << endl;
		}
		else
		{
			cout << "Ничья" << endl;
		}
		_getch();
		return 0;
	}
}
