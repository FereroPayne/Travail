#include "Reserve.h"
#include <iostream>
Reserve::Reserve(const Date& datedeb, int nbreNuits, std::string idHot, 
std::string idch, std::string idcli,double montan) : datedeb_(datedeb),
nbreNuits_(nbreNuits), idHot_(idHot), idch_(idch), idcli_(idcli), montan_(montan) {}

const Date& Reserve::datedeb() const{
   return datedeb_; 
}

int Reserve::nbreNuits(){
   return nbreNuits_; 
}
std::string Reserve::idHot(){
     return idHot_; 
}
std::string Reserve::idch(){
    return idch_; 
}
std::string Reserve::idcli(){
return idcli_;
}
double Reserve::montan(){
     return montan_;
}

int Reserve::setNuits(int newNbreNuits){
   nbreNuits_= newNbreNuits;
}
double Reserve::total(double prixparnuit, double total){ 
    std::cin >> total; 
     total= nbreNuits_ * prixparnuit;
     return total;
}
