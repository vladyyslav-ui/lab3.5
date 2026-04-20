#pragma once
#include "Array.h"
#include "Person.h"
#include "Zodiac.h"

class ListPerson : public Array<Person> {
private:
    static const Zodiac zodiacs[12];

public:
    ListPerson();
    ListPerson(int n, Person initVal);

    void add(const Person& p);
    ListPerson& operator+=(const Person& p);
    void remove(const string& surname);
    Person& getBySurname(const string& surname);

    ListPerson operator+(const ListPerson& other) const;
    ListPerson operator*(const ListPerson& other) const;
    ListPerson operator-(const ListPerson& other) const;

    string getZodiacSign(const string& surname);

    friend ostream& operator<<(ostream& os, const ListPerson& list);
};