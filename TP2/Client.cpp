#include "Client.h"
#include <iostream>
Client::Client(std::string nom, std::string pnom, std::string Id) :
nom_(nom), pnom_(pnom), Id_(Id) {}

std::string Client::nom() {
 return nom_;
}

std::string Client::pnom() {
    return pnom_;
}

std::string Client::Id() {
    return Id_;
}