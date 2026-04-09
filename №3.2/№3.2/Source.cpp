#include "Student.h"


void IdentityMan(const Man& m) {
    cout << "Base view: " << m.getName() << endl;
}

int main() {
    // Різні способи створення
    Man m1("Ivan", 20);
    Student s1("Oleg", 19, 2);
    Student s2 = s1; 

    cout << "Man: " << m1 << endl;
    cout << "Student 1: " << s1 << endl;

    
    s1++;
    cout << "Student 1 after promotion: " << s1 << endl;

    

    cout << "Size of Man: " << sizeof(Man) << endl;
    cout << "Size of Student: " << sizeof(Student) << endl;

    return 0;
}