/*Задание 4. Ввести название экспоната и номер зала как строки. Объединить через " / ".*/
#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "Russian");
	char name[100], room[100];
	cin.getline(name, 100);
	cin.getline(room, 100);

	cout << name << " / " << room;
}
