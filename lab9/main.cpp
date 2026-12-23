 #include <iostream>
#include <string>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    cout << "Задание 1" << endl;

    char symbol;
    cout << "Введите символ: ";
    cin >> symbol;

    if (symbol == 'B' || symbol == 'b') {
        cout << "Символ равен B или b" << endl;
    }
    else {
        cout << "Символ не равен B или b" << endl;
    }

    cout << "\nЗадание 2" << endl;

    string text;
    cout << "Введите строку: ";
    cin.ignore();
    getline(cin, text);

    int count = 0;

    for (int i = 0; i < text.length(); i++) {
        if (text[i] >= 'A' && text[i] <= 'Z') {
            count++;
        }
    }

    cout << "Количество заглавных латинских букв: " << count << endl;

    cout << "\nЗадание 3" << endl;

    string sentence;
    cout << "Введите строку с точками: ";
    getline(cin, sentence);

    for (int i = 0; i < sentence.length(); i++) {
        if (sentence[i] == '.') {
            sentence[i] = ',';
        }
    }

    cout << "Результат: " << sentence << endl;

    cout << "\nЗадание 4" << endl;

    string book, author;

    cout << "Введите название книги: ";
    getline(cin, book);

    cout << "Введите автора: ";
    getline(cin, author);

    string result = book + " - " + author;

    cout << "Результат: " << result << endl;

    return 0;
}
