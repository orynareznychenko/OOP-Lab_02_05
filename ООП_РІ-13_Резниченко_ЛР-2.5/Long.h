#pragma once
#include "Pair.h"

class Long {
private:
    Pair pair; // закрите поле (вимога завдання)

public:
    // Конструктори (вимога завдання)
    Long();
    Long(int high, int low);
    Long(Pair p);
    Long(const Long& l);

    // Методи доступу (вимога Лаб 1.5)
    Pair getPair() const { return pair; } // Геттер
    void setPair(Pair p) { pair = p; }    // Сеттер

    void Init(Pair p);
    void Display() const;
    void Read();
    string toString() const;

    // Операції (Варіант 18)
    friend Long operator + (const Long& l1, const Long& l2);
    Long subtract(const Long& l);
    Long multiply(const Long& l);

    // Обов'язкові оператори
    Long& operator = (const Long& l);
    operator string() const;
    Long& operator ++ ();
    Long& operator -- ();
    Long operator ++ (int);
    Long operator -- (int);

    friend ostream& operator << (ostream& out, const Long& l);
    friend istream& operator >> (istream& in, Long& l);

    ~Long() {}
};