#ifndef HOTEL_H
#define HOTEL_H
#include <string>
#include <vector>
class Hotel{
private:
std::string id_;
std::string nom_;
std::string ville_;
std::vector <int> ListChambres_;

public:
Hotel(std::string id, std::string nom,std::string ville);
std::string id();
std::string nom();
std::string ville();

};
#endif
