#pragma once
#include <iostream>
#include <string>

using namespace std;

struct Date {
    int day;
    int month;
    int year;
};

class Debtor {
public:

    string FullName;
    Date BirthDay;
    string Phone;
    string Email;
    string Address;
    int Debt;

    Debtor(string fullname,
        Date birthDay,
        string phone,
        string email,
        string address,
        int debt)
    {
        FullName = fullname;
        BirthDay = birthDay;
        Phone = phone;
        Email = email;
        Address = address;
        Debt = debt;
    }

    void Print() const {

        cout << FullName << " | "
            << BirthDay.day << "/"
            << BirthDay.month << "/"
            << BirthDay.year << " | "
            << Phone << " | "
            << Email << " | "
            << Address << " | Borc: "
            << Debt << endl;
    }
};

string GetLastName(string fullname) {

    size_t lastSpace =
        fullname.find_last_of(" ");

    if (lastSpace != string::npos)
        return fullname.substr(lastSpace + 1);

    return fullname;
}