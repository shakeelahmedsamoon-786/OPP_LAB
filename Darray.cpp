
#include "Darray.h"

#include "Name.h"
#include <cstring>

Name::Name()
{
    firstName = new char[1];
    firstName[0] = '\0';

    middleInitial = '\0';

    lastName = new char[1];
    lastName[0] = '\0';
}

Name::Name(const char* f, char m, const char* l)
{
    firstName = new char[strlen(f) + 1];
    strcpy(firstName, f);

    middleInitial = m;

    lastName = new char[strlen(l) + 1];
    strcpy(lastName, l);
}

Name::Name(const Name& obj)
{
    firstName = new char[strlen(obj.firstName) + 1];
    strcpy(firstName, obj.firstName);

    middleInitial = obj.middleInitial;

    lastName = new char[strlen(obj.lastName) + 1];
    strcpy(lastName, obj.lastName);
}

Name::~Name()
{
    delete[] firstName;
    delete[] lastName;
}

Name& Name::operator=(const Name& obj)
{
    if (this != &obj)
    {
        delete[] firstName;
        delete[] lastName;

        firstName = new char[strlen(obj.firstName) + 1];
        strcpy(firstName, obj.firstName);

        middleInitial = obj.middleInitial;

        lastName = new char[strlen(obj.lastName) + 1];
        strcpy(lastName, obj.lastName);
    }

    return *this;
}

ostream& operator<<(ostream& out, const Name& obj)
{
    out << obj.firstName << " "
        << obj.middleInitial << ". "
        << obj.lastName;

    return out;
}

istream& operator>>(istream& in, Name& obj)
{
    char f[100];
    char m;
    char l[100];

    cout << "Enter first name: ";
    in >> f;

    cout << "Enter middle initial: ";
    in >> m;

    cout << "Enter last name: ";
    in >> l;

    delete[] obj.firstName;
    delete[] obj.lastName;

    obj.firstName = new char[strlen(f) + 1];
    strcpy(obj.firstName, f);

    obj.middleInitial = m;

    obj.lastName = new char[strlen(l) + 1];
    strcpy(obj.lastName, l);

    return in;
}

bool Name::operator==(const Name& obj) const
{
    return strcmp(firstName, obj.firstName) == 0 &&
           middleInitial == obj.middleInitial &&
           strcmp(lastName, obj.lastName) == 0;
}




