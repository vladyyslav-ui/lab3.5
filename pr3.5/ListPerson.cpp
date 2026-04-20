#include "ListPerson.h"
#include <cstdlib>

const Zodiac ListPerson::zodiacs[12] = {
    {"Aries (Овен)", 21, 3, 19, 4},
    {"Taurus (Телець)", 20, 4, 20, 5},
    {"Gemini (Близнюки)", 21, 5, 20, 6},
    {"Cancer (Рак)", 21, 6, 22, 7},
    {"Leo (Лев)", 23, 7, 22, 8},
    {"Virgo (Діва)", 23, 8, 22, 9},
    {"Libra (Терези)", 23, 9, 22, 10},
    {"Scorpio (Скорпіон)", 23, 10, 21, 11},
    {"Sagittarius (Стрілець)", 22, 11, 21, 12},
    {"Capricorn (Козоріг)", 22, 12, 19, 1},
    {"Aquarius (Водолій)", 20, 1, 18, 2},
    {"Pisces (Риби)", 19, 2, 20, 3}
};

ListPerson::ListPerson() : Array<Person>() {}
ListPerson::ListPerson(int n, Person initVal) : Array<Person>(n, initVal) {}

void ListPerson::add(const Person& p) {
    for (int i = 0; i < count; ++i) {
        if (arr[i].getSurname() == p.getSurname()) {
            cerr << "Помилка: Прізвище '" << p.getSurname() << "' вже існує!" << endl;
            exit(1);
        }
    }
    if (count >= MAX_SIZE) {
        cerr << "Помилка: Картотека переповнена!" << endl;
        exit(1);
    }
    arr[count++] = p;
}

ListPerson& ListPerson::operator+=(const Person& p) {
    add(p);
    return *this;
}

void ListPerson::remove(const string& surname) {
    int idx = -1;
    for (int i = 0; i < count; ++i) {
        if (arr[i].getSurname() == surname) {
            idx = i;
            break;
        }
    }
    if (idx == -1) {
        cerr << "Помилка: Персону не знайдено для видалення!" << endl;
        exit(1);
    }
    for (int i = idx; i < count - 1; ++i) {
        arr[i] = arr[i + 1];
    }
    count--;
}

Person& ListPerson::getBySurname(const string& surname) {
    for (int i = 0; i < count; ++i) {
        if (arr[i].getSurname() == surname) return arr[i];
    }
    cerr << "Помилка: Персону не знайдено!" << endl;
    exit(1);
}

ListPerson ListPerson::operator+(const ListPerson& other) const {
    ListPerson res;
    for (int i = 0; i < this->count; ++i) res.add(this->arr[i]);

    for (int i = 0; i < other.count; ++i) {
        bool exists = false;
        for (int j = 0; j < res.count; ++j) {
            if (other.arr[i] == res.arr[j]) exists = true;
        }
        if (!exists) res.add(other.arr[i]);
    }
    return res;
}

ListPerson ListPerson::operator*(const ListPerson& other) const {
    ListPerson res;
    for (int i = 0; i < this->count; ++i) {
        for (int j = 0; j < other.count; ++j) {
            if (this->arr[i] == other.arr[j]) {
                res.add(this->arr[i]);
                break;
            }
        }
    }
    return res;
}

ListPerson ListPerson::operator-(const ListPerson& other) const {
    ListPerson res;
    for (int i = 0; i < this->count; ++i) {
        bool exists_in_other = false;
        for (int j = 0; j < other.count; ++j) {
            if (this->arr[i] == other.arr[j]) {
                exists_in_other = true;
                break;
            }
        }
        if (!exists_in_other) res.add(this->arr[i]);
    }
    return res;
}

string ListPerson::getZodiacSign(const string& surname) {
    Person p = getBySurname(surname);
    int d = p.getBirthDate().getDay();
    int m = p.getBirthDate().getMonth();

    for (int i = ARIES; i <= PISCES; ++i) {
        if ((m == zodiacs[i].start_month && d >= zodiacs[i].start_day) ||
            (m == zodiacs[i].end_month && d <= zodiacs[i].end_day)) {
            return zodiacs[i].name;
        }
    }
    return "Невідомий";
}

ostream& operator<<(ostream& os, const ListPerson& list) {
    if (list.count == 0) {
        os << "[Картотека порожня]";
    }
    else {
        for (int i = 0; i < list.count; ++i) {
            os << list.arr[i] << endl;
        }
    }
    return os;
}