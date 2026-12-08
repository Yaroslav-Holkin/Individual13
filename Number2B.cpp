#include <iostream>

using namespace std;

int main() {
	int n,summ = 0;
	int arr[100];
	cin >> n;

	for (int i = 0; i < n; i++)
		cin >> arr[i];
	int maxx = arr[0];
	int maxi = 0;
	for (int i = 0; i < n;i++) 
		if (maxx <= arr[i]) {
			maxx = arr[i];
			maxi = i;
		}
	for (int i = maxi + 1; i < n; i++)
		summ += arr[i];

	cout << summ;
}

/*
	Тестовые наборы:
	1) 6    1 5 2 9 3 4
		Ответ: 7
	2) 5    10 2 10 4 5
		Ответ: 9
	3) 4    1 2 3 100
		Ответ: 0
	4) 5    -10 -5 -20 -1 -3
		Ответ: -3
	5) 5    3 3 3 3 3
		Ответ: 0
*/
