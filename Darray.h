
#ifndef DARRAY_H
#define DARRAY_H
#include <iostream>
using namespace std;

class Name
{
private:
    char* firstName;
    char middleInitial;
    char* lastName;

public:
    Name();
    Name(const char* f, char m, const char* l);
    Name(const Name& obj);
    ~Name();

    Name& operator=(const Name& obj);

    friend ostream& operator<<(ostream& out, const Name& obj);
    friend istream& operator>>(istream& in, Name& obj);

    bool operator==(const Name& obj) const;
};

#endif

