#ifndef DATE_H
#define DATE_H

class Date {
private:
    short day;
    short month;
    short year;
    bool isLeapYear(short y) const;
    short daysInMonth(short m, short y) const;
    bool isValidDate(short d, short m, short y) const;

public:
    Date(short d, short m, short y);
    Date(const Date& x);
    void inrementDay();
    void print() const;
    void printLong() const;
};

#endif
