#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    int n;
    cout << "Введіть кількість елементів масиву: ";
    cin >> n;

    // Виділення динамічної пам'яті через вказівник
    double* arr = new double[n];

    cout << "Введіть " << n << " елементів масиву:\n";
    for (int i = 0; i < n; i++) {
        cin >> *(arr + i);
    }

    // Підрахунок суми додатних елементів через розіменування вказівника
    double positiveSum = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) > 0) {
            positiveSum += *(arr + i);
        }
    }

    cout << "Сума додатних елементів: " << positiveSum << endl;

    // Звільнення динамічної пам'яті
    delete[] arr;

    return 0;
}