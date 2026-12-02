#include "Empr.h"
#include <iostream>
#include <string>
Empr::Empr(std::string ISBN, int dateE, std::string ID) : ISBN_(ISBN), 
dateE_(dateE), ID_(ID) {}

std::string Empr::ISBN(){
    return ISBN_;
}
int Empr::dateE() {
 return dateE_;
}
std::string Empr::ID(){
    return ID_;
}
