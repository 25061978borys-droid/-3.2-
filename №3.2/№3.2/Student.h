#pragma once
#include "Man.h"

class Student : private Man {
private:
    int course;
public:
   
    using Man::getName;
    using Man::getAge;
    using Man::Display;

    Student();
    Student(string n, int a, int c);
    Student(const Student& s); // Копіювання через базу

    void setCourse(int c);
    void Init(string n, int a, int c);
    void Read();

    // Операція присвоєння через базу
    Student& operator = (const Student& s);

    // Інкременти (зміна курсу)
    Student& operator ++ ();    // префіксний
    Student operator ++ (int); // постфіксний

    operator string() const;

    friend ostream& operator << (ostream& out, const Student& s);
    friend istream& operator >> (istream& in, Student& s);
};

