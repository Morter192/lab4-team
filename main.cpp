#include <iostream>

void bubbleSort(int a[], int n);
void insertionSort(int a[], int n);
void shellSort(int a[], int n);

int main() {
    const int capacity = 100;
    int a[capacity];
    int n;
    std::cout << "Кількість чисел (1–100): ";
    if (!(std::cin >> n) || n < 1 || n > capacity) {
        std::cerr << "Введіть кількість від 1 до 100.\n";
        return 1;
    }

    std::cout << "Введіть " << n << " цілих чисел: ";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> a[i])) {
            std::cerr << "Потрібно ввести ціле число.\n";
            return 1;
        }
    }

    std::cout << "1 — Бульбашка\n2 — Вставки\n3 — Шелл\nВаш вибір: ";
    int method;
    if (!(std::cin >> method)) {
        std::cerr << "Введіть номер методу.\n";
        return 1;
    }
    switch (method) {
        case 1: bubbleSort(a, n); break;
        case 2: insertionSort(a, n); break;
        case 3: shellSort(a, n); break;
        default:
            std::cerr << "Оберіть 1, 2 або 3.\n";
            return 1;
    }

    std::cout << "Результат:";
    for (int i = 0; i < n; ++i) {
        std::cout << ' ' << a[i];
    }
    std::cout << '\n';
    return 0;
}
