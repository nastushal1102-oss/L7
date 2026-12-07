# Лабораторна робота №7: Динамічні масиви та вектори в C++

**Виконала:** Лучко Анастасія Дмитрівна, студентка групи [4СОМ]  
**Варіант:** №7  

---

## 🎯 Мета роботи
Навчитися створювати та обробляти динамічні одновимірні й двовимірні масиви за допомогою вказівників (`new`, `delete[]`), а також використовувати контейнер стандартної бібліотеки шаблонів `std::vector` у мові C++.

## 📋 Завдання (Варіант №7)
1. **Завдання 1:**
   <img width="693" height="30" alt="image" src="https://github.com/user-attachments/assets/0a0095a9-f377-4cf6-8eaa-a340731cb6bc" />

2. **Завдання 2:**
   <img width="858" height="23" alt="image" src="https://github.com/user-attachments/assets/31cfef92-c426-49fd-89d4-bc7cf0fcdef7" />


---

## 📸 Робота програм та опис результатів

### 1. Завдання 1 — Реалізація через динамічний масив і вказівник
<img width="626" height="397" alt="Снимок экрана 2026-12-07 205823" src="https://github.com/user-attachments/assets/c0ed2cfe-794b-4bae-b369-6a0e66094d2c" />


### 2. Завдання 1 — Реалізація через `std::vector`
<img width="557" height="367" alt="Снимок экрана 2026-12-07 205937" src="https://github.com/user-attachments/assets/0980f48a-b55c-405e-842f-79a30f20cfe1" />

### 3. Завдання 2 — Обробка квадратної матриці через вказівник `int**`
<img width="715" height="647" alt="Снимок экрана 2026-12-07 210237" src="https://github.com/user-attachments/assets/ccd09ea9-cdbe-4dd4-af76-6f674dc2e957" />
---

## 💻 Код програм

### Програма 1 
```cpp
#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    int n;
    cout << "Введіть кількість елементів масиву: ";
    cin >> n;

    double* arr = new double[n];

    cout << "Введіть " << n << " елементів масиву:\n";
    for (int i = 0; i < n; i++) {
        cin >> *(arr + i);
    }

    double positiveSum = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) > 0) {
            positiveSum += *(arr + i);
        }
    }

    cout << "Сума додатних елементів: " << positiveSum << endl;

    delete[] arr;
    return 0;
}
```

### Програма 2 
```cpp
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

    double positiveSum = 0;
    for (size_t i = 0; i < vec.size(); i++) {
        if (vec[i] > 0) {
            positiveSum += vec[i];
        }
    }

    cout << "Сума додатних елементів: " << positiveSum << endl;

    return 0;
}
```

### Програма 3 
```cpp
#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    int n;
    cout << "Введіть розмірність квадратної матриці (n x n): ";
    cin >> n;

    int** matrix = new int*[n];
    for (int i = 0; i < n; i++) {
        *(matrix + i) = new int[n];
    }

    cout << "Введіть елементи матриці (" << n << "x" << n << "):\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> *(*(matrix + i) + j);
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i > j) {
                *(*(matrix + i) + j) = 0;
            }
        }
    }

    cout << "\nМатриця після заміни елементів нижче головної діагоналі нулями:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << setw(5) << *(*(matrix + i) + j);
        }
        cout << endl;
    }

    for (int i = 0; i < n; i++) {
        delete[] *(matrix + i);
    }
    delete[] matrix;

    return 0;
}
```

---

## 📝 Висновки
Під час виконання лабораторної роботи №7 я реалізувала три консольні програми на мові C++ для варіанта №7: знаходження суми додатних елементів одновимірного масиву через динамічний масив із вказівником та через контейнер `std::vector`, а також обнулення елементів квадратної матриці нижче головної діагоналі за допомогою двовимірного динамічного масиву. Я навчилася виділяти й звільняти динамічну пам'ять операторами `new` і `delete[]`, працювати з подвійними вказівниками та порівняла низькорівневе керування пам'яттю зі зручним автоматичним управлінням у `std::vector`.
