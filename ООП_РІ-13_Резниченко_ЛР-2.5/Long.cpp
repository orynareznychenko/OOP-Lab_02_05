#include "Long.h"

Long::Long() : pair(0, 0) {}
Long::Long(int high, int low) : pair(high, low) {}
Long::Long(Pair p) : pair(p) {}
Long::Long(const Long& l) : pair(l.pair) {}

void Long::Init(Pair p) { pair = p; }
void Long::Display() const { cout << toString(); }
void Long::Read() { pair.Read(); }

string Long::toString() const { return pair.toString(); }

Long::operator string() const { return toString(); }

Long& Long::operator=(const Long& l) { pair = l.pair; return *this; }

Long operator + (const Long& l1, const Long& l2) { return Long(l1.pair + l2.pair); }

Long Long::subtract(const Long& l) {
    return Long(pair.getFirst() - l.pair.getFirst(), pair.getSecond() - l.pair.getSecond());
}

Long Long::multiply(const Long& l) {
    return Long(pair.getFirst() * l.pair.getFirst(), pair.getSecond() * l.pair.getSecond());
}

Long& Long::operator++() { ++pair; return *this; }
Long& Long::operator--() { --pair; return *this; }

Long Long::operator++(int) { Long t(*this); pair++; return t; }
Long Long::operator--(int) { Long t(*this); pair--; return t; }

ostream& operator << (ostream& out, const Long& l) { return out << (string)l; }
istream& operator >> (istream& in, Long& l) { return in >> l.pair; }