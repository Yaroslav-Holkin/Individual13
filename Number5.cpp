#include <iostream>

using namespace std;

int main() {
    struct PRICE {
        char name[100];
        int type;
        int price;
    };
    int INtype;
    int n;
    PRICE mas[100];
    cin >> n;
    cin >> INtype;

    for (int i = 0; i < n; i++)
        cin >> mas[i].name >> mas[i].type >> mas[i].price;

    int summpr = 0;
    for (int i = 0; i < n; i++) {
        summpr += mas[i].price;
    }

    int avpr = summpr / n;

    for (int i = 0; i < n; i++) {
        if (mas[i].type == INtype)
            if (mas[i].price > avpr) {
                bool inA = 0;
                for (int j = 0; j < 100 && !inA; j++) {
                    if ((mas[i].name)[j] == 'a' || (mas[i].name)[j] == 'A') inA = 1;
                }
                if (inA) {
                    cout << mas[i].name << "\t";
                    cout << mas[i].type << "\t";
                    cout << mas[i].price << "\t";
                }
            }
    }
}

/*
Тестовые наборы:
  1) 5 2 Watermelon 1 100 Potato 2 50 Eggplant 2 120 Carrot 2 40 Pastry 3 30
    Ответ: Eggplant 2 120
  2) 7 2 Apple 2 150 Tomato 2 90 Cucumber 2 60 Banana 1 200 Bread 3 40 Cabbage 2 110 Milk 3 70
    Ответ: Apple 2 150 Cabbage 2 110
  3) 5 2 Lemon 2 50 Melon 2 60 Bread 3 100 Milk 3 120 Rice 1 80
    Ответ:
*/
