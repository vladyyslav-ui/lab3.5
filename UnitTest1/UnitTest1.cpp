#include "pch.h"
#include "CppUnitTest.h"
#include <string>
#include "../pr3.5/Date.h"
#include "../pr3.5/Person.h"
#include "../pr3.5/ListPerson.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace ListPersonTests
{
    TEST_CLASS(ListPersonTests)
    {
    public:

        TEST_METHOD(TestDateCreationAndAccess)
        {
            Date d(15, 5, 2002);
            Assert::AreEqual(15, d.getDay());
            Assert::AreEqual(5, d.getMonth());
            Assert::AreEqual(2002, d.getYear());
        }

        TEST_METHOD(TestPersonCreation)
        {
            Date d(10, 1, 1999);
            Person p("Petrov", d);

            Assert::AreEqual(string("Petrov"), p.getSurname());
            Assert::IsTrue(d == p.getBirthDate());
        }

        TEST_METHOD(TestAddPersonAndGetBySurname)
        {
            ListPerson list;
            Person p("Ivanov", Date(1, 1, 2000));

            list.add(p);

            Assert::AreEqual(1, list.getSize());
            Person retrieved = list.getBySurname("Ivanov");
            Assert::AreEqual(string("Ivanov"), retrieved.getSurname());
        }

        TEST_METHOD(TestRemovePerson)
        {
            ListPerson list;
            list.add(Person("Ivanov", Date(1, 1, 2000)));
            list.add(Person("Petrov", Date(2, 2, 2000)));

            list.remove("Ivanov");

            Assert::AreEqual(1, list.getSize());
            Person remaining = list.getBySurname("Petrov");
            Assert::AreEqual(string("Petrov"), remaining.getSurname());
        }

        TEST_METHOD(TestZodiacSignCalculation)
        {
            ListPerson list;
            list.add(Person("Ivanov", Date(15, 5, 2002))); 
            list.add(Person("Petrov", Date(10, 1, 1999))); 
            list.add(Person("Sidorov", Date(5, 11, 2000))); 

            Assert::AreEqual(string("Taurus (Телець)"), list.getZodiacSign("Ivanov"));
            Assert::AreEqual(string("Capricorn (Козоріг)"), list.getZodiacSign("Petrov"));
            Assert::AreEqual(string("Scorpio (Скорпіон)"), list.getZodiacSign("Sidorov"));
        }

        TEST_METHOD(TestSetOperations)
        {
            ListPerson list1;
            list1.add(Person("Ivanov", Date(1, 1, 2000)));
            list1.add(Person("Petrov", Date(2, 2, 2000)));

            ListPerson list2;
            list2.add(Person("Petrov", Date(2, 2, 2000)));
            list2.add(Person("Koval", Date(3, 3, 2000)));

            ListPerson unionList = list1 + list2;
            Assert::AreEqual(3, unionList.getSize());

            ListPerson intersectionList = list1 * list2;
            Assert::AreEqual(1, intersectionList.getSize());
            Assert::AreEqual(string("Petrov"), intersectionList.getBySurname("Petrov").getSurname());

            ListPerson differenceList = list1 - list2;
            Assert::AreEqual(1, differenceList.getSize());
            Assert::AreEqual(string("Ivanov"), differenceList.getBySurname("Ivanov").getSurname());
        }

        TEST_METHOD(TestAssignmentOperatorAddition)
        {
            ListPerson list;
            Person p("Shevchenko", Date(9, 3, 1814));

            list += p; 

            Assert::AreEqual(1, list.getSize());
            Assert::AreEqual(string("Shevchenko"), list.getBySurname("Shevchenko").getSurname());
        }
    };
}