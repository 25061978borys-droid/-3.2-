#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Man {
private:
    string name;
    int age;
public:
   
    Man();
    Man(string n, int a);
    Man(const Man& m);
    virtual ~Man() {}

    
    string getName() const { return name; }
    int getAge() const { return age; }
    void setName(string n) { name = n; }
    void setAge(int a);

    void Init(string n, int a);
    void Read();
    void Display() const;

    
    friend ostream& operator << (ostream& out, const Man& m);
    friend istream& operator >> (istream& in, Man& m);

    
    operator string() const;
};
