#include <iostream>

using namespace std;

void Changer(int* mas, int n) {
	for (int i = 0; i < n; i++) {
		if (mas[i] == 0) mas[i] = 1;
		else mas[i] = 0;
	}
}

int main() {
	int n;
	int mas[100];
	cin >> n;
	for (int i = 0; i < n; i++)
		cin >> mas[i];
	Changer(mas, n);
	for (int i = 0; i < n; i++)
		cout << mas[i] << "  ";
}

/*
	Тестовые наборы:
		1) 7   1 0 1 0 0 1 1
			Ответ: 0 1 0 1 1 0 0
		2) 3   0 0 0
			Ответ: 1 1 1
		3) 3   1 1 1
			Ответ: 0 0 0
*/
