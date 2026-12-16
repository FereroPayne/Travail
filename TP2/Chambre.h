#ifndef CHAMBRE_H
#define CHAMBRE_H
#include <string>
#include <vector>
class Chambre{
private:
int num_;
std::string type_;
double prixlanuit_;

public:
Chambre(int num, std::string type, double prixlanuit);
int num();
std::string type();
double prixlanuit();
std::string setPrix(double new_prix);

};
#endif