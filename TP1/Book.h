#ifndef BOOK_H
#define BOOK_H
#include "Date.h"
#include <string>
#include <vector>
#include "Author.h"

class Book{
private:
std::string titre_;
Author author_;
std::string lang_;
std::string ISBN_;
std::string genre_;
Date date_;
std::vector <int> ListId;
public:
Book(std::string titre, const Author& author, std::string lang, std::string ISBN
 ,std::string genre, const Date& date);
 std::string titre();
 const Author& author() const;
 std::string lang();
 std::string ISBN();
 std::string genre();
 const Date& date() const;
};
#endif
