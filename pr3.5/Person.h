#pragma once
#include <iostream>
#include <string>
#include "Date.h"

using namespace std;

class Person {
private:
    string surname;
    Date birthDate;

public:
    Person(string s = "Unknown", Date d = Date());
    void setPerson(string s, Date d);
    string getSurname() const;
    Date getBirthDate() const;

    operator string() const;
    bool operator==(const Person& other) const;

    friend istream& operator>>(istream& is, Person& p);
    friend ostream& operator<<(ostream& os, const Person& p);
};