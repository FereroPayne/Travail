#include <string>
#include <iostream>
#include "Date.h"
#include "Book.h"
#include "Lect.h"
#include "Empr.h"
#include "Biblio.h"
int main() {
Date d1(2003, 12, 6);
std::cout << "d1: " << d1.year() << "/" << d1.mois() << "/" << d1.day() << std::endl; 
Date d2(1973, 5, 25);
std::cout << "d2: " << d2.year() << "/" << d2.mois() << "/" << d2.day() << std::endl; 

Author a1( "AAb","Albert" ,"Camus", 3012);
Author a2( "Abb","George" ,"Orwell", 1912);
Author a3( "7Ab","Hideaki" ,"Sora", 1831);

Book b1("La Peste", a1, "Français", "978-2070360024", "Roman", d1);
Book b2("1984", a2, "Anglais", "978-0451524935", "Dystopie", d1);
Book b3("Gintama", a3, "Japonais", "978-0156012195", "Manga", d2);
std::cout << "b1: " << b1.titre() << " by " << a1.nom() << std::endl;
std::cout << "b2: " << b2.titre() << " by " << a2.nom() << std::endl;
std::cout << "b3: " << b3.titre() << " by " << a3.nom() << std::endl;

Lect l1("AA8","Orthe","Kevan");
Lect l2("AA9","Barragan","Gizmo");
Lect l3("A6CC","Minsk","Aniesta");
Lect l4("A88","Gaho","Vasko");
Lect l5("B6CC","Witle","Smithen");
std::cout  << "l1;"  << l1.Id()  << "::"  << l1.nom()  << l1.pnom()  << std::endl;

Empr e1("978-0451524935", 3006, "AA9");
Empr e2("978-0156012195", 2207, "B6CC");
std::cout  << "e1 emprunt"  << e1.ISBN()  << "le"  << e1.dateE() << "par" << e1.ID()  << std::endl;
std::cout  << "e2 emprunt"  << e2.ISBN()  << "le"  << e2.dateE() << "par" << e2.ID()  << std::endl;
return 0; 
};
