#include <iostream>
#include "Long.h"

using namespace std;

// Структура для демонстрації пакування (вимога завдання)
#pragma pack(push, 1)
struct LongPacked { int a; int b; };
#pragma pack(pop)

int main() {
    // Створюємо 4 об'єкти для демонстрації всіх комбінацій
    Long a(10, 20), b(5, 5), c, d;

    cout << "Enter values for c (two numbers, e.g. 1 2): "; cin >> c;
    cout << "Enter values for d (two numbers, e.g. 3 4): "; cin >> d;

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "c = " << c << endl;
    cout << "d = " << d << endl;

    cout << "\n--- Rule Demonstration (a, b) + (c, d) ---" << endl;

    Long res1 = a + c;
    cout << "a + c = " << a << " + " << c << " = " << res1 << endl;

    Long res2 = b + d;
    cout << "b + d = " << b << " + " << d << " = " << res2 << endl;

    cout << "\n--- Methods ---" << endl;
    cout << "a.subtract(b) = " << a.subtract(b) << endl;
    cout << "a.multiply(b) = " << a.multiply(b) << endl;

    cout << "\n--- Increment/Decrement ---" << endl;
    cout << "++a (prefix)  = " << ++a << endl;
    cout << "d++ (postfix) = " << d++ << " -> after: " << d << endl;

    cout << "\n--- Memory Check ---" << endl;
    cout << "Default size: " << sizeof(Long) << " bytes" << endl;
    cout << "Pack(1) size: " << sizeof(LongPacked) << " bytes" << endl;

    return 0;
}