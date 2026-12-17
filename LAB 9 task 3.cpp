/*Заменить все минусы на звёздочки.*/
#include <iostream>
#include <string>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    string text;
    cout << "Введите строку: ";
    getline(cin, text);

    for (int i = 0; i < text.length(); i++) {
        if (text[i] == '-') {
            text[i] = '*';
        }
    }

    cout << "Результат: " << text << endl;

    return 0;
}
