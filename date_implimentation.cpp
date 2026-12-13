#include <iostream>
#include "date.h"

using namespace std;

short Date::daysInMonth(short m, short y) const {
    if (m < 1 || m > 12) return 0;
    short days[] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if (m == 2 && ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0))) return 29;
    return days[m];
}

bool Date::isValidDate(short d, short m, short y) const {
    if (y < 1 || d < 1 || m > 12) return false;
    return d >= 1 && d <= daysInMonth(m, y);
}

Date::Date(short d, short m, short y) {
    if (!isValidDate(d, m, y)) {
        cout << "Error: Invalid date configuration." << endl;
        day = 1;
        month = 1;
        year = 2000;
        return;
    }
    day = d;
    month = m;
    year = y;
}

Date::Date(const Date& x) {
    day = x.day;
    month = x.month;
    year = x.year;
}

void Date::inrementDay() {
    day++;
    if (day > daysInMonth(month, year)) {
        day = 1;
        month++;
        if (month > 12) {
            month = 1;
            year++;
        }
    }
}

void Date::print() const {
    cout << day << "-" << month << "-" << year << endl;
}

void Date::printLong() const {
    char monthNames[12][12] = {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
    cout << monthNames[month - 1] << " " << day << ", " << year << endl;
}
