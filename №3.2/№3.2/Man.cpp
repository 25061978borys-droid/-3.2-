#include "Man.h"

Man::Man() : name(""), age(0) {}
Man::Man(string n, int a) { Init(n, a); }
Man::Man(const Man& m) : name(m.name), age(m.age) {}

void Man::setAge(int a) {
    if (a < 0 || a > 120) {
        cerr << "Error: Invalid age!" << endl;
        exit(1); // Завершення при помилці
    }
    age = a;
}

void Man::Init(string n, int a) {
    setName(n);
    setAge(a);
}

void Man::Read() {
    string n; int a;
    cout << "Name: "; cin >> n;
    cout << "Age: "; cin >> a;
    Init(n, a);
}

void Man::Display() const { cout << (string)*this << endl; }

Man::operator string() const {
    stringstream ss;
    ss << "Name: " << name << ", Age: " << age;
    return ss.str();
}

ostream& operator << (ostream& out, const Man& m) {
    return out << (string)m;
}

istream& operator >> (istream& in, Man& m) {
    string n; int a;
    in >> n >> a;
    m.Init(n, a);
    return in;
}
