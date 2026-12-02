#include "Date.h"
#include <iostream>
Date::Date(int day, int mois, int year)
: day_(day), mois_(mois), year_(year) {}

int Date::day(){
    return day_;
}

int Date::mois(){
    return mois_;
}
int Date::year(){
    return year_;
}
