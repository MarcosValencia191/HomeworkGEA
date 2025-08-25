#include "leap.h"
bool leap_year(int year) 
{
    bool leapYear = false;
    if((year % 4 == 0 && year % 100 != 0)|| (year % 400 == 0)) {
        leapYear = true;
    } return leapYear;
}
