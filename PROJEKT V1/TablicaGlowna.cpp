#include "TablicaGlowna.h"
#include <iostream>

TablicaGlowna::TablicaGlowna() {
	liczbaKolumn = 4;

	tabKolumny = new StatusKolumna*[liczbaKolumn];

	tabKolumny[0] = new StatusKolumna("Oczekujace");
	tabKolumny[1] = new StatusKolumna("W trakcie");
	tabKolumny[2] = new StatusKolumna("Oczekujace na recenzje");
	tabKolumny[3] = new StatusKolumna("Zakonczone");

}

TablicaGlowna::~TablicaGlowna() {
	for (int i = 0; i < liczbaKolumn; i++) {
		delete tabKolumny[i];
	}
	delete[] tabKolumny;
}


void TablicaGlowna::dodajNoweZlecenie(Zlecenie* noweZlecenie) {
	tabKolumny[0]->dodajZlecenie(noweZlecenie);
}

void TablicaGlowna::wyswietlTablice() const {
	std::cout << "\n=================================================================\n";
	std::cout << "                             TASKBOARD";
		std::cout << "\n==================================================================\n\n";

	for (int i = 0; i < liczbaKolumn; i++) {
		tabKolumny[i]->wyswietlKolumne();
	}
}






