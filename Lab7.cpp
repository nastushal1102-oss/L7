#include <iostream>
#include <vector>

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    int n;
    cout << "Введіть кількість елементів вектора: ";
    cin >> n;

    vector<double> vec;
    cout << "Введіть " << n << " елементів:\n";
    for (int i = 0; i < n; i++) {
        double val;
        cin >> val;
        vec.push_back(val);
    }

    // Підрахунок суми додатних елементів вектора
    double positiveSum = 0;
    for (size_t i = 0; i < vec.size(); i++) {
        if (vec[i] > 0) {
            positiveSum += vec[i];
        }
    }

    cout << "Сума додатних елементів: " << positiveSum << endl;

    return 0;
}