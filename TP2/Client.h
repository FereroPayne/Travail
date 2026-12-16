#ifndef CLIENT_H
#define CLIENT_H
#include <string>
#include <vector>
class Client{
private:
std::string nom_;
std::string pnom_;
std::string Id_;
public:
Client(std::string nom, std::string pnom, std::string Id);
std::string nom();
std::string pnom();
std::string Id();

};
#endif