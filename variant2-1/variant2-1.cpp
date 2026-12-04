#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	setlocale(LC_ALL, "RUS");
	int x;
	int y;
	cout << "Введите х" << endl;
	cin >> x;
	cout << "Введите у" << endl;
	cin >> y;
	if ((x >= -2 && x <= 5) && (y >= 1 && y <= 4))
	{
		cout << "Точка принадлежит заштрихованной области" << endl;
	}
	else 
	{
		cout << "error";
		return 1;
	}
	return 0;
}
