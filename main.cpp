#include <iostream>
#include <string>
using namespace std;
int main() {

    string sS;

    // первое задание:  Проверить, равен ли символ M или m.

    cout << "Введите символ: ";
    getline(cin, sS);
    if (sS == "m" || sS == "M") {
        cout << "Символ РАВЕН M или m";
    } else {
        cout << "Символ НЕ РАВЕН M или m\n";
    }

    // второе задание: Подсчитать буквы m.
    int count = 0;
    cout << "Введите строку: " << endl;
    getline(cin, sS);
    for (char i : sS) {
        if (i == 'm') {
            count++;
        }
    }
    cout << "Количество символов m: " << count << endl;

    // третье заданьеце: Вывести строку без пробелов, не меняя массив.

    cout << "Введите строку: ";
    getline(cin, sS);
    for (int i = 0; i < sS.size(); i++) {
        if (sS[i] != ' ') {
            cout << sS[i];
        }
    }


    // четвертое задание: Ввести название детали.
    // Если строка непустая, заменить первый символ на X и вывести результат.
    // Поставьте 8 заходную пж)

    cout << "\n Введите название детали: ";
    getline(cin, sS);
    if (sS.size() > 0) {
        sS[0] = 'X';
        cout << sS << endl;

    }



}

