#include "Klient.h"
#include <iostream>
#include <string>

Klient::Klient(std::string nazwa, std::string link) : nazwa(nazwa), link(link) {}

void Klient::wyswietlWizytowke() const {
	std::cout << "Klient: " << nazwa << "    URL:" << link;
}

std::string Klient::getNazwa() const {
    return nazwa;
}


//przeciazenie operatora <<
std::ostream& operator<<(std::ostream& os, const Klient& k) {
    os << "Klient: " << k.nazwa << " (" << k.link << ")";
    return os;
}

//przeciazenie operatora ==
bool Klient::operator==(const Klient& innyKlient) const {
    //klienci uznani za identycznych tylko kiedy ich nazwy sa identyczne
    return this->nazwa == innyKlient.nazwa;
}


