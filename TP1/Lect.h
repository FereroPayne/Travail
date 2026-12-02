#ifndef LECT_H
#define LECT_H
#include <string>
#include <vector>
class Lect{
private:
std::string Id_;
std::string nom_;
std::string pnom_;
std::vector <int> ListISBN_;

public:
Lect(std::string Id, std::string nom, std::string pnom);
std::string Id();
std::string nom();
std::string pnom();
};
#endif
