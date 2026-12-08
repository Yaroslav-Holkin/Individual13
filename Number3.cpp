#include <iostream>

using namespace std;

int main() {
	int n,x;
	int mas[100][100];
	cin >> n >> x;

	for (int i = 0; i < n; i++)
		for (int j = 0; j < n;j++)
			cin >> mas[i][j];

	int b[100];

	for (int j = 0; j < n;j++) {
		int pro = 1;
		for (int i = 0; i < n; i++)
			if (abs(mas[i][j]) % 2 != 0)
				pro *= mas[i][j];
		if (pro > x) b[j] = 1;
		else b[j] = 0;
	}

	for (int i = 0; i < n; i++)
		cout << b[i]<< " ";


}

/*
	Тестовые наборы:
		1) 3 10   1 3 5 1 1 1 1 3 1
			Ответ: 0 0 0
		2) 3 0   -3 3 1 1 -5 1 1 1 1
			Ответ: 0 0 1
		3) 3 10   2 3 5 4 3 5 6 3 5
			Ответ: 0 1 1
*/
