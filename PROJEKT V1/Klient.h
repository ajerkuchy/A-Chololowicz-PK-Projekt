/**
* @file Klient.h
* @brief Deklaracja klasy Klient reprezentujaca zleceniodawce dla agencji
*/

#pragma once
#include <iostream>
#include <string>

/**
* @class Klient
* @brief Klasa reprezentujace klienta agencji
*/

class Klient {
private:
	std::string nazwa; ///< Nazwa/imie zleceniodawcy
	std::string link; ///< URL do kanalu/profilu/strony

public:
	/**
	* @brief Konstruktor nowego obiektu klasy klient
	*/
	Klient(std::string nazwa, std::string linkKanalu);

	/**
	* @brief Przeciazenie operatora wypisaywania <<
	*/
	friend std::ostream& operator<<(std::ostream& os, const Klient& k);

	/**
	* @brief Przeciazenie operatora porownania ==
	*/
	bool operator==(const Klient& innyKlient) const;

	/**
	* @brief Wyswietla sformatowana 'wizytowke'
	*/
	void wyswietlWizytowke() const;

	/**
	* @brief Pobiera nazwe klienta
	* @return std::string Nazwa (klienta)
	*/
	std::string getNazwa() const;

};
