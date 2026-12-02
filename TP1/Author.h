#ifndef AUTHOR_H
#define AUTHOR_H
#include <string>
#include <vector>

class Author{
public:
Author(std::string Idnum, std::string nom, std::string pnom, int bdate);
std::string Idnum();
std::string nom();
std::string pnom();
int bdate();
};

#endif