/*Задание 3. Заменить все запятые на точки с запятой.*/
#include <iostream>
#include <cstring>
using namespace std;

int main() {
	setlocale(LC_ALL, "Russian");
	char s[200];
	cin.getline(s, 200);

	for (int i = 0; s[i] != '\0'; i++) {
		if (s[i] == ',') {
			s[i] = ';';
		}
	}

	cout << s;
}
