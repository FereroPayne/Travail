#ifndef EMPR_H
#define EMPR_H
#include <string>
class Empr{
private:
std::string ISBN_;
int dateE_;
std::string ID_;
public:
Empr(std::string ISBN, int dateE, std::string ID);
std::string ISBN();
int dateE();
std::string ID();
};
#endif
