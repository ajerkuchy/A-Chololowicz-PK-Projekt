/**
* @file Notka.h
* @brief Deklaracja klasy Notka do obslugi uwag klientow
*/

#pragma once
#include <iostream>
#include <string>

/**
* @class Notka
* @brief Klasa reprezentujaca pojedynczy komentarz klienta do danego materialu wideo
*/

class Notka {
private:
	std::string tresc;  ///< Tresc komentarza
	std::string timestamp;   ///< Moment w materiale do ktorego sie odwoluje
	std::string dataGodzina;   ///< Data i godzina dodania komentarza
	bool statusNotki;   ///< status realizacji  uwagi (1-ukonczona, 0-WIP)

public:
	/**
	* @brief Konstruktor tworzacy nowy komentarz do materialu
	*/
	Notka(std::string tresc, std::string timestamp, std::string dataGodzina);

	/**
	* @brief zmienia status notki na zrealizowana
	*/
	void oznaczZrealizowana();

	/**
	* @brief sprawdza czy uwaga zostala zrealizowana
	*/
	bool czyZrealizowana() const;

	/**
	* @brief wyswietla tresc notki i jej status
	*/
	void wyswietlNotke() const;

};

