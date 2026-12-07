#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    int n;
    cout << "Введіть розмірність квадратної матриці (n x n): ";
    cin >> n;

    // Виділення пам'яті під двовимірний динамічний масив через подвійний вказівник
    int** matrix = new int*[n];
    for (int i = 0; i < n; i++) {
        *(matrix + i) = new int[n];
    }

    // Введення елементів матриці
    cout << "Введіть елементи матриці (" << n << "x" << n << "):\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> *(*(matrix + i) + j);
        }
    }

    // Заміна елементів нижче головної діагоналі (i > j) нулями
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i > j) {
                *(*(matrix + i) + j) = 0;
            }
        }
    }

    // Виведення зміненої матриці
    cout << "\nМатриця після заміни елементів нижче головної діагоналі нулями:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << setw(5) << *(*(matrix + i) + j);
        }
        cout << endl;
    }

    // Звільнення динамічної пам'яті
    for (int i = 0; i < n; i++) {
        delete[] *(matrix + i);
    }
    delete[] matrix;

    return 0;
}