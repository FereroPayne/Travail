#include "Hotel.h"
#include <iostream>
#include "Chambre.h"
Hotel::Hotel(std::string id, std::string nom, std::string ville) : 
id_(id), nom_(nom), ville_(ville) {}

std::string Hotel::id(){
    return id_;
}

std::string Hotel::nom(){
    return nom_;
}

std::string Hotel::ville(){
    return ville_;
}
