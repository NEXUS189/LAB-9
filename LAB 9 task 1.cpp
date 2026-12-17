/*Проверить, равен ли символ + или -.*/
#include <iostream>
#include <string>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    // --- Задание 1 ---
    char ch;
    cout << "Задание 1. Введите один символ: ";
    cin >> ch;

    if (ch == '+' || ch == '-') {
        cout << "Символ равен + или -\n\n";
    }
    else {
        cout << "Это другой символ\n\n";
    }

    // Очищаем буфер ввода перед чтением целой строки (getline)
    cin.ignore();

    // --- Задание 2 ---
    string text;
    cout << "Задание 2. Введите строку: ";
    getline(cin, text);

    int plusCount = 0;
    for (int i = 0; i < text.length(); i++) {
        if (text[i] == '+') {
            plusCount++;
        }
    }
    cout << "Количество символов +: " << plusCount << "\n\n";

    // --- Задание 3 ---
    cout << "Задание 3. Введите строку для замены минусов: ";
    getline(cin, text);

    for (int i = 0; i < text.length(); i++) {
        if (text[i] == '-') {
            text[i] = '*';
        }
    }
    cout << "Результат: " << text << "\n\n";

    // --- Задание 4 ---
    string teamName;
    cout << "Задание 4. Введите название команды: ";
    getline(cin, teamName);

    if (teamName.empty()) {
        cout << "Empty\n";
    }
    else {
        cout << "Длина названия: " << teamName.length() << "\n";
    }

    return 0;
}
