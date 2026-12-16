#include <iostream>
#include <cmath>
#include <conio.h>
using namespace std;
int main()
{
	setlocale(LC_ALL, "RUS");
	int A[20]; //массив
	int i;
	int n;
	cout << "Введите размер массива" << endl; 
	cin >> n;
	cout << "Введите элементы массива" << endl;
	for (i = 0; i < n; i++)
		cin >> A[i];
	for (i = 0; i < n; i += 2)
		cout << A[i] << " ";
	cout << endl;
	cout << "нечетные элементы: " << endl;
	for (i = 1; i < n; i += 2)
		cout << A[i] << " ";
	_getch();
	return 0;

}