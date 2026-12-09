#include <iostream>
#include "module1.h"
#include "module2.h"
using namespace std;

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void copyArray(int from[], int to[], int n) {
    for (int i = 0; i < n; i++) {
        to[i] = from[i];
    }
}

int main() {
    const int MAX = 100;
    int original[MAX];
    int arr[MAX];
    int n;

    cout << "Введіть кількість елементів (до 100): ";
    cin >> n;
    if (n < 1 || n > MAX) {
        cout << "Некоректна кількість" << endl;
        return 1;
    }

    cout << "Введіть елементи масиву: ";
    for (int i = 0; i < n; i++) {
        cin >> original[i];
    }

    int choice;
    do {
        cout << "\n1 - Бульбашка\n2 - Вставки\n3 - Вилучення\n"
             << "4 - Шелла\n5 - Хоара\n0 - Вихід\nВаш вибір: ";
        cin >> choice;

        copyArray(original, arr, n);

        switch (choice) {
            case 1: bubbleSort(arr, n); break;
            case 2: insertionSort(arr, n); break;
            case 3: selectionSort(arr, n); break;
            case 4: shellSort(arr, n); break;
            case 5: quickSort(arr, 0, n - 1); break;
            case 0: cout << "Кінець" << endl; break;
            default: cout << "Невірний вибір" << endl;
        }

        if (choice >= 1 && choice <= 5) {
            cout << "Результат: ";
            printArray(arr, n);
        }
    } while (choice != 0);

    return 0;
}