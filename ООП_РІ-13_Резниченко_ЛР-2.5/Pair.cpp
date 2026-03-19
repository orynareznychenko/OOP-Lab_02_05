#include "Pair.h"

Pair::Pair() : first(0), second(0) {}
Pair::Pair(int f, int s) : first(f), second(s) {}
Pair::Pair(const Pair& p) : first(p.first), second(p.second) {}

void Pair::Init(int f, int s) { setFirst(f); setSecond(s); }
void Pair::Display() const { cout << toString(); }
void Pair::Read() { cin >> first >> second; }

string Pair::toString() const {
    stringstream ss;
    ss << "(" << first << ", " << second << ")";
    return ss.str();
}

Pair::operator string() const { return toString(); }

Pair& Pair::operator=(const Pair& p) {
    first = p.first; second = p.second;
    return *this;
}

Pair operator + (const Pair& p1, const Pair& p2) {
    return Pair(p1.first + p2.first, p1.second + p2.second);
}

Pair& Pair::operator++() { ++first; ++second; return *this; }
Pair& Pair::operator--() { --first; --second; return *this; }

Pair Pair::operator++(int) { Pair t(*this); first++; second++; return t; }
Pair Pair::operator--(int) { Pair t(*this); first--; second--; return t; }

ostream& operator << (ostream& out, const Pair& p) { return out << (string)p; }
istream& operator >> (istream& in, Pair& p) { return in >> p.first >> p.second; }