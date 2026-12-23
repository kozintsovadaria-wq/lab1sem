#include <iostream>
#include <windows.h>
using namespace std;

int longestFrost(const int a[], int n) {
    int maxLength = 0;
    int currentLength = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            currentLength++;

            if (currentLength > maxLength) {
                maxLength = currentLength;
            }
        }
        else {
            currentLength = 0;
        }
    }

    return maxLength;
}

int countFrost(const int a[], int n) {
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            count++;
        }
    }

    return count;
}

void normalizeTemperature(int a[][4], int rows) {
    for (int i = 0; i < rows; i++) {
        int minTemp = a[i][0];

        for (int j = 1; j < 4; j++) {
            if (a[i][j] < minTemp) {
                minTemp = a[i][j];
            }
        }

        for (int j = 0; j < 4; j++) {
            a[i][j] -= minTemp;
        }
    }
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    cout << "Задание 1" << endl;

    int n;
    cout << "Введите количество измерений: ";
    cin >> n;

    int temp[100];

    for (int i = 0; i < n; i++) {
        cout << "Введите температуру: ";
        cin >> temp[i];
    }

    int maxChange = -1;
    int firstIndex = 0;
    int secondIndex = 0;
    int transitions = 0;

    for (int i = 0; i < n - 1; i++) {
        int change = temp[i + 1] - temp[i];

        if (change < 0) {
            change = -change;
        }

        if (change > maxChange) {
            maxChange = change;
            firstIndex = i;
            secondIndex = i + 1;
        }

        if (temp[i] < 0 && temp[i + 1] >= 0) {
            transitions++;
        }
    }

    if (n >= 2) {
        cout << "Максимальное изменение: " << maxChange << endl;
        cout << "Индексы первой пары: " << firstIndex << " и " << secondIndex << endl;
    }
    else {
        cout << "Недостаточно измерений для сравнения" << endl;
    }

    cout << "Переходов от отрицательной к неотрицательной: " << transitions << endl;

    cout << "\nЗадание 2" << endl;

    int cities[4][4];

    for (int i = 0; i < 4; i++) {
        cout << "Город " << i + 1 << endl;

        for (int j = 0; j < 4; j++) {
            cout << "Введите температуру за день " << j + 1 << ": ";
            cin >> cities[i][j];
        }
    }

    int maxRange = -1;
    int maxCity = 0;

    for (int i = 0; i < 4; i++) {
        int minTemp = cities[i][0];
        int maxTemp = cities[i][0];

        for (int j = 1; j < 4; j++) {
            if (cities[i][j] < minTemp) {
                minTemp = cities[i][j];
            }

            if (cities[i][j] > maxTemp) {
                maxTemp = cities[i][j];
            }
        }

        int range = maxTemp - minTemp;

        cout << "Размах города " << i + 1 << ": " << range << endl;

        if (range > maxRange) {
            maxRange = range;
            maxCity = i;
        }
    }

    cout << "Город с наибольшим размахом: " << maxCity + 1 << endl;

    for (int j = 0; j < 4; j++) {
        int sum = 0;

        for (int i = 0; i < 4; i++) {
            sum += cities[i][j];
        }

        cout << "Средняя температура за день " << j + 1 << ": " << sum / 4.0 << endl;
    }

    cout << "\nЗадание 3" << endl;

    cout << "Самая длинная серия морозных измерений: "
         << longestFrost(temp, n) << endl;

    cout << "Общее количество морозных измерений: "
         << countFrost(temp, n) << endl;

    cout << "\nЗадание 4" << endl;

    normalizeTemperature(cities, 4);

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << cities[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}