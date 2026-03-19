#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Pair {
private:
    int first;
    int second;
public:
    Pair();
    Pair(int f, int s);
    Pair(const Pair& p);

    void setFirst(int f) { first = f; }
    void setSecond(int s) { second = s; }

    int getFirst() const { return first; }
    int getSecond() const { return second; }

    void Init(int f, int s);
    void Display() const;
    void Read();

    string toString() const;

    Pair& operator = (const Pair& p);

    operator string() const;

    friend Pair operator + (const Pair& p1, const Pair& p2);

    Pair& operator ++ ();
    Pair& operator -- ();
    Pair operator ++ (int);
    Pair operator -- (int);

    friend ostream& operator << (ostream& out, const Pair& p);
    friend istream& operator >> (istream& in, Pair& p);
    ~Pair() {}
};