#include "Book.h"
#include <iostream>
#include "Date.h"
Book::Book(std::string titre, const Author& author, std::string lang, std::string ISBN
 ,std::string genre, const Date& date) : titre_(titre), 
 author_(author), lang_(lang), ISBN_(ISBN), genre_(genre), date_(date) {}

 std::string Book::titre(){
    return titre_;
}

const Author& Book::author() const{
    return author_;
}
std::string Book::lang(){
    return lang_;
}
std::string Book::ISBN(){
    return ISBN_;
}

std::string Book::genre(){
    return genre_;
}
const Date& Book::date() const{
    return date_;
}
 
