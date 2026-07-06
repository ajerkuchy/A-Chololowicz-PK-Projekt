#include "StatusKolumna.h"
#include <iostream>
#include <string>

StatusKolumna::StatusKolumna(std::string nazwaKolumny) : nazwaKolumny(nazwaKolumny), pierwszyNodeListy(nullptr) {}


//'reczny' destruktor
StatusKolumna::~StatusKolumna() {
	NodeZlecenie* aktualny = pierwszyNodeListy;

	while (aktualny != nullptr) {
		NodeZlecenie* nastepny = aktualny->getNastepny();
		delete aktualny;
		aktualny = nastepny;
	}
}

//DODAWANIE ZLECENIA
void StatusKolumna::dodajZlecenie(Zlecenie* noweZlecenie) {
	NodeZlecenie* nowyNode = new NodeZlecenie(noweZlecenie);

	if (pierwszyNodeListy == nullptr) {
		pierwszyNodeListy = nowyNode;
	}

	else {
		NodeZlecenie* aktualny = pierwszyNodeListy;

		while (aktualny->getNastepny() != nullptr) {
			aktualny = aktualny->getNastepny();
		}
		aktualny->setNastepny(nowyNode);
	}
}


//WYSWIETLANIE
void StatusKolumna::wyswietlKolumne() const {
	std::cout << " ====== STATUS: " << nazwaKolumny << "\n";

	if (pierwszyNodeListy == nullptr) {
		std::cout << " Brak zlecen o tym statusie \n\n";
	}

	NodeZlecenie* aktualny = pierwszyNodeListy;
	int licznik = 1;

	while (aktualny != nullptr) {
		std::cout << "- - - - Zlecenie " << licznik << ": \n";
		aktualny->getZlecenie()->wyswietlSzczegoly();
		aktualny = aktualny->getNastepny();
		licznik++;
	}
	std::cout << "-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\n\n";
}

std::string StatusKolumna::getNazwa() const {
	return nazwaKolumny;
}



