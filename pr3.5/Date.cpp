#include "Date.h"
#include <cstdlib>

Date::Date(int d, int m, int y) {
    setDate(d, m, y);
}

void Date::setDate(int d, int m, int y) {
    if (d < 1 || d > 31 || m < 1 || m > 12 || y < 1900 || y > 2100) {
        cerr << "Помилка: Некоректна дата!" << endl;
        exit(1);
    }
    day = d;
    month = m;
    year = y;
}

int Date::getDay() const { return day; }
int Date::getMonth() const { return month; }
int Date::getYear() const { return year; }

Date::operator string() const {
    return to_string(day) + "." + to_string(month) + "." + to_string(year);
}

bool Date::operator==(const Date& other) const {
    return day == other.day && month == other.month && year == other.year;
}

istream& operator>>(istream& is, Date& dt) {
    int d, m, y;
    is >> d >> m >> y;
    dt.setDate(d, m, y);
    return is;
}