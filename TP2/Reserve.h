#ifndef RESERVE_H
#define RESERVE_H
#include <string>
#include "Date.h"
class Reserve{
private:
Date datedeb_;
int nbreNuits_;
std::string idHot_;
std::string idch_;
std::string idcli_;
double montan_;

public:
Reserve(const Date& datedeb, int nbreNuits, std::string idHot, 
std::string idch, std::string idcli,double montan);
const Date& datedeb() const;
int nbreNuits();
std::string idHot();
std::string idch();
std::string idcli();
double montan();

int setNuits(int newNbreNuits);
double total(double prixparnuit, double total);
};
#endif
