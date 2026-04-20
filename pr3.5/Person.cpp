#include "Person.h"
#include <cstdlib>

Person::Person(string s, Date d) {
    setPerson(s, d);
}

void Person::setPerson(string s, Date d) {
    if (s.empty()) {
        cerr << "Помилка: Прізвище не може бути порожнім!" << endl;
        exit(1);
    }
    surname = s;
    birthDate = d;
}

string Person::getSurname() const { return surname; }
Date Person::getBirthDate() const { return birthDate; }

Person::operator string() const {
    return "Прізвище: " + surname + ", Дата народження: " + string(birthDate);
}

bool Person::operator==(const Person& other) const {
    return surname == other.surname;
}

istream& operator>>(istream& is, Person& p) {
    string s;
    Date d;
    cout << "Введіть прізвище: ";
    is >> s;
    cout << "Введіть дату народження (день місяць рік): ";
    is >> d;
    p.setPerson(s, d);
    return is;
}

ostream& operator<<(ostream& os, const Person& p) {
    os << string(p);
    return os;
}