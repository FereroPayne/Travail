#ifndef BIBLIO_H
#define BIBLIO_H
#include "Book.h"
#include "Lect.h"
#include "Author.h"
#include <string>
#include <vector>
class Biblio{
private:
Book book_;
Author author_;
Lect lect_;
public:
Biblio(const Book& book, const Author& author, const Lect& lect);
const Book& book() const;
const Author& auth() const; 
const Lect& lect() const;

 std::string Emprunt() const;
 std::string restituer() const;
std::string AddAuth() const;
 std::string AddBook() const;
 std::string Addlect() const;



};
#endif
