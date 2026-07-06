#pragma once
#include "Klient.h"
#include "Notka.h"
#include <iostream>
#include <string>


/**
* @class Zlecenie
* @brief Abstrakcyjna klasa bazowa reprezentujaca pojedyncze zlecenie
* Skupia bazowo wspolne cechy formatow wideo, a dla szczegolow zadania wymaga wykorzystania metody polimorficznej.
*/

class Zlecenie {
protected:
	std::string tytul;
	std::string opis;
	std::string deadline; 
	std::string kategoria;
	double stawka;
	int priorytet;
	Klient* zleceniodawca;

	Notka** tablicaNotek; 
	int liczbaNotek;
	int maxNotek;

public:
	/**
	* @brief konstruktor dla podstawowych cech kazdego zlecenia
	*/
	Zlecenie(std::string tytul, std::string opis, std::string deadline, std::string kategoria, double stawka, int priorytet, Klient* klient);

	/**
	* @brief wirtualny destruktor klasy bazowej
	*/
	virtual ~Zlecenie() {}

	/**
	* @brief wirtualna metoda do wypisywania szczegolow zlecenia w konsoli
	*/
	virtual void wyswietlSzczegoly() const = 0;


	// NOTKI ------------------------------- 
	/**
	* @brief Dodaje nowa uwage (notke) do zlecenia
	* @param nowaNotka - Wskaznik na utworzony obiekt klasy Notka
	*/
	void dodajNotke(Notka* nowaNotka);

	/**
	* @brief Wyswietla wszystkie notki dla zlecenia
	*/
	void wyswietlNotki() const;

	/**
	* @brief Wyswietla wszystkie notki dla zlecenia
	*/
	Notka* getNotka(int indeks) const;

	/**
	* @brief zwraca ilosc notek aktualnie przypisanych do zlecenia
	* @return int Liczba notatek
	*/
	int getLiczbaNotek() const; 
};




/**
* @class ZlecenieShort
* @brief Klasa potomna reprezentujaca krotkie formaty pionowe
*/
class ZlecenieShort : public Zlecenie {
private:
	bool napisy; ///< oflagowanie koniecznosci dodania napisow - tak/nie

	/**
	* @brief konstruktor obiektu krotkiego formatu wideo
	*/
public:
	ZlecenieShort(std::string tytul, std::string opis, std::string deadline, std::string kategoria, double stawka, int priorytet, Klient* klient, bool czyNapisy);

	/**
	* @brief Wyswietlanie szczegolow zlecenia Short form (polimorficzne - wraz z informacja o napisach)
	*/
	void wyswietlSzczegoly() const override;
};

/**
* @class ZlecenieLong
* @brief Klasa potomna reprezentujaca dlugie (poziome) formaty
*/
class ZlecenieLong : public Zlecenie {
private:
	bool animacje; ///< oflagowanie koniecznosci dodania zaawansowanych animacji - tak/nie

public:
	/**
	* @brief konstruktor obiektu dlugiego formatu wideo
	*/
	ZlecenieLong(std::string tytul, std::string opis, std::string deadline, std::string kategoria, double stawka, int priorytet, Klient* klient, bool czyAnimacje);

	/**
	* @brief wyswietlanie szczegolow zlecenia Long form (polimorficzne - wraz z informacja o animacjach)
	*/
	void wyswietlSzczegoly() const override;
};


/**
* @class ZleceniePodcast
* @brief Klasa potomna reprezentujaca formaty typu podcast
*/
class ZleceniePodcast : public Zlecenie {
private:
	bool mastering; ///< oflagowanie koniecznosci wykonania masteringu audio - tak/nie

public:
	/**
	* @brief konstruktor obiektu zlecenia typu podcast
	*/
	ZleceniePodcast(std::string tytul, std::string opis, std::string deadline, std::string kategoria, double stawka, int priorytet, Klient* klient, bool czyMastering);

	/**
	* @brief wyswietlanie szczegolow zlecenia typu podcast (polimorficzne - wraz z informacja o wymogu masteringu audio)
	*/
	void wyswietlSzczegoly() const override;
};
