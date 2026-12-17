/*Задание 1. Проверить, является ли символ буквой A, B или C.*/
#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "Russian");
	char c;
	cin >> c;

	if (c == 'A' || c == 'B' || c == 'C') {
		cout << "Да";
	}
	else {
		cout << "Нет";
	}
}
