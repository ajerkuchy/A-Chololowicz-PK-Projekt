/**
* @file StatusKolumna.h
* @brief Deklaracja klasy StatusKolumna zarzadzajacej kolumnami statusu na tablicy zadan (pod postacia dynamicznej listy zlecen)
*/

#pragma once
#include "NodeZlecenie.h"
#include <iostream>
#include <string>

/**
* @class StatusKolumna
* @brief Klasa reprezentujaca pojedyncza kolumne na tablicy zadan w postaci dynamicznej listy jednokierunkowej
* Pozwala dodawac i przegladac zlecenia oraz automatycznie zarzadza pamiecia podpietych Node'ow 
*/
class StatusKolumna {
private:
	std::string nazwaKolumny;   ///< Nazwa kolumny reprezentujacej status zadania
	NodeZlecenie* pierwszyNodeListy; ///< Wskaznik na pierwszy Node w liscie

public:
	/**
	* @brief Konstruktor pustej kolumny statusu
	*/
	StatusKolumna(std::string nazwaKolumny);

	/**
	* @brief Destruktor wszystkich Node'ow (wszystkich elementow listy)
	*/
	~StatusKolumna();

	/**
	* @brief tworzy nowy Node i dodaje go na koniec 'kolumny' 
	* @param noweZlecenie - wskaznik na Zlecenie
	*/
	void dodajZlecenie(Zlecenie* noweZlecenie);

	/**
	* @brief Wyswietla szczegoly kazdego zlecenia z calej listy
	*/
	void wyswietlKolumne() const;

	/**
	* @brief Pobiera nazwe kolumny statusu
	* @return std::string Nazwa kolumny
	*/
	std::string getNazwa() const;







};





