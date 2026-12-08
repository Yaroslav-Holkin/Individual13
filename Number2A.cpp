#include <iostream>

using namespace std;

int main() {
	int n,A,B;
	int mas[100];
	cin >> n;
	cin >> A >> B;
	
	for (int i = 0; i < n; i++) {
		cin >> mas[i];
	}

	int cnt = 0;

	for (int i = 0; i < n; i++) {
		int elsum = 0;
		while (mas[i]) {
			elsum += abs(mas[i]) % 10;
			mas[i] /= 10;
		}
		if (A <= elsum && elsum <= B) cnt++;
	}
	cout << cnt;

}

/*
	Тестовые наборы:
	1) 5 3 10    12 45 109 -23 7
		Ответ: 5
	2) 5 9 10    -99 100 0 28 55
		Ответ: 2
	3) 3 5 15    100 200 300
		Ответ: 0
	4) 5 5 5    1 2 3 4 5
		Ответ: 1
*/
