/**
* @file TablicaGlowna.h
* @brief Deklaracja glownej klasy zarzadzajacej calym systemem
*/

#pragma once
#include "StatusKolumna.h"
#include <string>

/**
* @class TablicaGlowna
* @brief Klasa spinajaca wszystkie kolumny w jedna tablice zadan.
* (dynamiczna tablica wskaznikow na obiekty StatusKolumna)
*/

class TablicaGlowna {
private:
	StatusKolumna** tabKolumny; ///< dynamiczna tablica wskaznikow na kolumny statusu
	int liczbaKolumn;

public:
	/**
	* @brief Konstruktor domyslnej tablicy (4 statusy postepu)
	*/
	TablicaGlowna();

	/**
	* @brief Destruktor usuwajacy wszystkie kolumny (i w efekcie ich zawartosc - wszystkie podpiete zlecenia)
	*/
	~TablicaGlowna();

	/**
	* @brief Dodaje nowe zlecenie do pierwszej kolumny ('do zrobienia')
	* @param noweZlecenie - Wksaznik na nowo utworzony obiekt Zlecenie
	*/
	void dodajNoweZlecenie(Zlecenie* noweZlecenie);

	/**
	* @brief wyswietla kolejno zawartosc wszystkich tablic
	*/
	void wyswietlTablice() const;



	


};
