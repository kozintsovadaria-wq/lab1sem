#include <iostream>
#include <windows.h>
using namespace std;

int roomBill(int nights, int rate, int breakfast) {
    if (nights <= 0 || rate < 0 || (breakfast != 0 && breakfast != 1)) {
        return -1;
    }

    return nights * rate + nights * 10 * breakfast;
}

bool reserveRoom(int& freeRooms, int requested) {
    if (requested <= 0 || freeRooms < requested) {
        return false;
    }

    freeRooms -= requested;
    return true;
}

int stay(int nights, int price) {
    if (nights <= 0 || price < 0) {
        return -1;
    }

    return nights * price;
}

int stay(int nights, int price, int cleaning) {
    if (nights <= 0 || price < 0 || cleaning < 0) {
        return -1;
    }

    return nights * price + cleaning;
}

int roomPrice(int nights, int rate = 80, int cleaning = 15) {
    if (nights <= 0 || rate < 0 || cleaning < 0) {
        return -1;
    }

    if (nights >= 7) {
        cleaning = 0;
    }

    return nights * rate + cleaning;
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    cout << "Задание 1" << endl;
    cout << roomBill(3, 100, 1) << endl;
    cout << roomBill(2, 80, 0) << endl;

    cout << "\nЗадание 2" << endl;
    int freeRooms = 10;
    int requested = 3;

    if (reserveRoom(freeRooms, requested)) {
        cout << "Бронь подтверждена" << endl;
    }
    else {
        cout << "Недостаточно свободных комнат" << endl;
    }

    cout << "Свободных комнат: " << freeRooms << endl;

    cout << "\nЗадание 3" << endl;
    cout << stay(3, 100) << endl;
    cout << stay(3, 100, 50) << endl;

    cout << "\nЗадание 4" << endl;
    cout << roomPrice(5) << endl;
    cout << roomPrice(7) << endl;

    return 0;
}
