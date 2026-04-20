#pragma once
#include <iostream>
#include <string>

using namespace std;

class Date {
private:
    int day, month, year;

public:
    Date(int d = 1, int m = 1, int y = 2000);
    void setDate(int d, int m, int y);
    int getDay() const;
    int getMonth() const;
    int getYear() const;

    operator string() const;
    bool operator==(const Date& other) const;
    friend istream& operator>>(istream& is, Date& dt);
};