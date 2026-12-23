#include <iostream>
#include <windows.h>
using namespace std;

int countWarm(const int a[], int n) {
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] > 0) {
            count++;
        }
    }

    return count;
}

void warmUp(int a[][3], int rows) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            a[i][j] += 3;
        }
    }
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int temp[5];
    int minTemp;
    int negative = 0;

    cout << "Задание 1" << endl;

    for (int i = 0; i < 5; i++) {
        cout << "Введите температуру: ";
        cin >> temp[i];
    }

    minTemp = temp[0];

    for (int i = 0; i < 5; i++) {
        if (temp[i] < minTemp) {
            minTemp = temp[i];
        }

        if (temp[i] < 0) {
            negative++;
        }
    }

    cout << "Минимальная температура: " << minTemp << endl;
    cout << "Количество отрицательных температур: " << negative << endl;

    cout << "\nЗадание 2" << endl;

    int days[2][3];

    for (int i = 0; i < 2; i++) {
        int sum = 0;

        cout << "День " << i + 1 << endl;

        for (int j = 0; j < 3; j++) {
            cout << "Введите температуру: ";
            cin >> days[i][j];
            sum += days[i][j];
        }

        cout << "Сумма измерений за день: " << sum << endl;
    }

    cout << "\nЗадание 3" << endl;

    int n = 5;
    cout << "Количество температур выше 0: " << countWarm(temp, n) << endl;

    cout << "\nЗадание 4" << endl;

    warmUp(days, 2);

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cout << days[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
