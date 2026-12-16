#include "Date.h"
#include "Client.h"
#include "Chambre.h"
#include "Hotel.h"
#include "Reserve.h"
#include <iostream>
int main(){
   Hotel h("OCEAN11", "Dellan Hotel", "Las Vegas"); 
   std::cout << h.nom() << "de ID" << h.id() << "a" << h.ville() << std::endl;

   Date d1(2026, 12, 29); 
   Date d2(2026, 11, 10);
   std::cout << "d1: " << d1.year() << "/" << d1.mois() << "/" << d1.day() << std::endl; 
   std::cout << "d2: " << d2.year() << "/" << d2.mois() << "/" << d2.day() << std::endl;  
   
   Client c1("Marc" ,"Silven","12aoa");
   Client c2("Kalsen","Vitel","la89");
   Client c3("Mari","Lou","Nba1");
   std::cout << "c1:" << c1.nom() << " " << c1.pnom() << " " << c1.Id() << std::endl; 
   std::cout << "c2:" << c2.nom() << " " << c2.pnom() << " " << c2.Id() << std::endl; 
   std::cout << "c3:" << c3.nom() << " " << c3.pnom() << " " << c3.Id() << std::endl; 
   
   Chambre ch1(2112,"Single", 180);
   Chambre ch2(3012,"Double", 195);
   Chambre ch3(3500,"Suit", 325);
   Chambre ch4(3553,"Royal", 600);

    std::cout << "ch1:" << ch1.num() << "est" << ch1.type() << "et coûte " << ch1.prixlanuit() << "euros" << std::endl; 
   std::cout << "ch2:" << ch2.num() << "est" << ch2.type() << "et coûte " << ch2.prixlanuit() << "euros" << std::endl; 
   std::cout << "ch3:" << ch3.num() << "est" << ch3.type() << "et coûte " << ch3.prixlanuit() << "euros" << std::endl; 
   std::cout << "ch4:" << ch4.num() << "est" << ch4.type() << "et coûte " << ch4.prixlanuit() << "euros" << std::endl; 

   ch1.setPrix(200);
   std::cout << "ch1 mis à jour:" << ch1.num() << "est" << ch1.type() << "et coûte " << ch1.prixlanuit() << "euros" << std::endl; 
   Reserve r1(d1, 3, h.id(), std::to_string(ch1.num()), c1.Id(), ch1.prixlanuit());
   Reserve r2(d2, 10, h.id(), std::to_string(ch4.num()), c3.Id(), ch4.prixlanuit());
   
   r1.setNuits(2);
   r2.setNuits(11); 
   r2.total(ch4.prixlanuit(),11);
 return 0;  
}
