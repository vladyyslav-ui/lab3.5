#include <iostream>
#include "ListPerson.h"

using namespace std;

int main() {
    system("chcp 65001 > nul");
    cout << "--- Створення об'єктів та масивів об'єктів ---" << endl;
    Person p1("Ivanov", Date(15, 5, 2002));
    Person p2("Petrov", Date(10, 1, 1999));
    Person p3("Sidorov", Date(25, 8, 2005));
    Person p4("Koval", Date(5, 11, 2000));

    cout << "--- Ініціалізація картотек ---" << endl;
    ListPerson list1;
    list1.add(p1);
    list1 += p2;
    list1 += p3;

    ListPerson list2;
    list2.add(p2);
    list2.add(p4);

    cout << "Картотека 1:" << endl << list1 << endl;
    cout << "Картотека 2:" << endl << list2 << endl;

    cout << "--- Операції над множинами ---" << endl;
    ListPerson unionList = list1 + list2;
    cout << "Об'єднання (List1 + List2):" << endl << unionList << endl;

    ListPerson intersectionList = list1 * list2;
    cout << "Перетин (List1 * List2):" << endl << intersectionList << endl;

    ListPerson differenceList = list1 - list2;
    cout << "Різниця (List1 - List2):" << endl << differenceList << endl;

    cout << "--- Робота з методами доступу та Зодіаком ---" << endl;
    cout << "Знак зодіаку для Ivanov: " << list1.getZodiacSign("Ivanov") << endl;
    cout << "Знак зодіаку для Petrov: " << list1.getZodiacSign("Petrov") << endl;

    cout << "\n--- Видалення картки ---" << endl;
    list1.remove("Petrov");
    cout << "Картотека 1 після видалення Petrov:" << endl << list1 << endl;

    return 0;
}