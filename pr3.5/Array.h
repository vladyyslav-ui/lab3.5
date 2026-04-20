#pragma once
#include <iostream>
#include <cstdlib>

using namespace std;

template <typename T>
class Array {
protected:
    static const int MAX_SIZE = 100;
    T arr[MAX_SIZE];
    int count;

    bool rangeCheck(int index) const {
        return index >= 0 && index < count;
    }

public:
    Array(int n = 0, T initVal = T()) {
        if (n < 0 || n > MAX_SIZE) {
            cerr << "Помилка: Недопустимий розмір масиву!" << endl;
            exit(1);
        }
        count = n;
        for (int i = 0; i < n; ++i) {
            arr[i] = initVal;
        }
    }

    int getSize() const { return count; }

    T& operator[](int index) {
        if (!rangeCheck(index)) {
            cerr << "Помилка: Вихід за межі масиву!" << endl;
            exit(1);
        }
        return arr[index];
    }

    const T& operator[](int index) const {
        if (!rangeCheck(index)) {
            cerr << "Помилка: Вихід за межі масиву!" << endl;
            exit(1);
        }
        return arr[index];
    }
};