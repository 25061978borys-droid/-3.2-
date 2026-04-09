#include "Student.h"

Student::Student() : Man(), course(1) {}

// Виклик конструктора бази
Student::Student(string n, int a, int c) : Man(n, a) {
    setCourse(c);
}

// Конструктор копіювання через базу
Student::Student(const Student& s) : Man(s) {
    course = s.course;
}

void Student::setCourse(int c) {
    if (c < 1 || c > 6) {
        cerr << "Error: Invalid course!" << endl;
        exit(1);
    }
    course = c;
}

void Student::Init(string n, int a, int c) {
    Man::Init(n, a);
    setCourse(c);
}

void Student::Read() {
    Man::Read();
    int c;
    cout << "Course: "; cin >> c;
    setCourse(c);
}

// Присвоєння через базу
Student& Student::operator=(const Student& s) {
    Man::operator=(s);
    course = s.course;
    return *this;
}

Student::operator string() const {
    stringstream ss;
    ss << (string)(Man&)*this << ", Course: " << course;
    return ss.str();
}

Student& Student::operator++() {
    setCourse(course + 1);
    return *this;
}

Student Student::operator++(int) {
    Student t(*this);
    setCourse(course + 1);
    return t;
}

// Ввід-вивід через базу
ostream& operator << (ostream& out, const Student& s) {
    return out << (string)s;
}

istream& operator >> (istream& in, Student& s) {
    Man& m = s; // Приведення до бази
    in >> m;
    int c;
    cout << "Course: "; in >> c;
    s.setCourse(c);
    return in;
}
