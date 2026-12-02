#include <string>
#include <iostream>
#include "Lect.h"
Lect::Lect(std::string Id, std::string nom, std::string pnom) : Id_(Id), 
nom_(nom), pnom_(pnom) {}

std::string Lect::Id() {
    return Id_;
}
std::string Lect::nom() {
    return nom_;
}
std::string Lect::pnom() {
    return pnom_;
}
