#include "Chambre.h"
#include <iostream>
Chambre::Chambre(int num, std::string type, double prixlanuit):
num_(num), type_(type), prixlanuit_(prixlanuit) {}

int Chambre::num() {
 return num_;
}

std::string Chambre::type() {
    return type_;
}

double Chambre::prixlanuit() {
    return prixlanuit_;
}
std::string Chambre::setPrix(double new_prix){
    prixlanuit_= new_prix;
}
