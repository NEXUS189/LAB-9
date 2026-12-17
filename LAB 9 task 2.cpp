/*Подсчитать символы +.*/
#include <iostream>
#include <string>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    string text;
    cout << "Введите строку: ";
    getline(cin, text);

    int plusCount = 0;

    for (int i = 0; i < text.length(); i++) {
        if (text[i] == '+') {
            plusCount++;
        }
    }

    cout << "Количество символов +: " << plusCount << endl;

    return 0;
}
