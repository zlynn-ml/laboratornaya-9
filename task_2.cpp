/*Задание 2. Подсчитать запятые.*/
#include <iostream>
#include <cstring>
using namespace std;

int main() {
	setlocale(LC_ALL, "Russian");
	char s[200];
	cin.getline(s, 200);

	int count = 0;
	for (int i = 0; s[i] != '\0'; i++) {
		if (s[i] == ',') {
			count++;
		}
	}

	cout << count;
}
