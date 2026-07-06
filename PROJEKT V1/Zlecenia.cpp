#include "Zlecenia.h"
#include <iostream>
#include <string>


//ZLECENIE KLASA BAZOWA ============================
Zlecenie::Zlecenie(std::string tytul, std::string opis, std::string deadline, std::string kategoria, double stawka, int priorytet, Klient* klient)
	: tytul(tytul), opis(opis), deadline(deadline), kategoria(kategoria), stawka(stawka), priorytet(priorytet), zleceniodawca(klient) {

	// notki
	maxNotek = 20;
	liczbaNotek = 0;
	tablicaNotek = new Notka*[maxNotek];
}

//ZLECENIE SHORT KLASA POTOMNA ==================================
ZlecenieShort::ZlecenieShort(std::string tytul, std::string opis, std::string deadline, std::string kategoria, double stawka, int priorytet, Klient* klient, bool czyNapisy)
	: Zlecenie(tytul, opis, deadline, kategoria, stawka, priorytet, klient), napisy(czyNapisy) {}

void ZlecenieShort::wyswietlSzczegoly() const {
	std::cout << "[SHORT FORM] " << tytul << " | Kategoria: " << kategoria
		<< " | Deadline: " << deadline << " | Stawka: " << stawka << " PLN"
		<< " | Napisy: " << (napisy ? "TAK" : "NIE") << "\n"
		<< "        Opis: " << opis << "\n";

	//zabezpieczenie
	/*
	if (zleceniodawca != nullptr) {
		std::cout << "  //// Klient: ";;
		zleceniodawca->wyswietlWizytowke();
		std::cout << "\n\n";
	}
	*/
	if (zleceniodawca != nullptr) {
		//implementacja przeciazonego operatora
		std::cout << "  //// " << *zleceniodawca << "\n\n";
	}
	
}


//ZLECENIE LONG KLASA POTOMNA ==================================
ZlecenieLong::ZlecenieLong(std::string tytul, std::string opis, std::string deadline, std::string kategoria, double stawka, int priorytet, Klient* klient, bool czyAnimacje)
	: Zlecenie(tytul, opis, deadline, kategoria, stawka, priorytet, klient), animacje(czyAnimacje) {
}

void ZlecenieLong::wyswietlSzczegoly() const {
	std::cout << "[LONG FORM] " << tytul << " | Kategoria: " << kategoria
		<< " | Deadline: " << deadline << " | Stawka: " << stawka << " PLN"
		<< " | Zaawansowane animacje: " << (animacje ? "TAK" : "NIE") << "\n"
		<< "        Opis: " << "\n\n";

	//zabezpieczenie
	/*
	if (zleceniodawca != nullptr) {
		std::cout << "  //// Klient: ";
			zleceniodawca->wyswietlWizytowke();
		std::cout << "\n\n";
	}
	*/
	//zabezpieczenie
	if (zleceniodawca != nullptr) {
		//implementacja przeciazonego operatora
		std::cout << "  //// " << *zleceniodawca << "\n\n";
	}
}

//ZLECENIE PODCAST KLASA POTOMNA ==================================
ZleceniePodcast::ZleceniePodcast(std::string tytul, std::string opis, std::string deadline, std::string kategoria, double stawka, int priorytet, Klient* klient, bool czyMastering)
	: Zlecenie(tytul, opis, deadline, kategoria, stawka, priorytet, klient), mastering(czyMastering) {
}

void ZleceniePodcast::wyswietlSzczegoly() const {
	std::cout << "[PODCAST] " << tytul << " | Kategoria: " << kategoria
		<< " | Deadline: " << deadline << " | Stawka: " << stawka << " PLN"
		<< " | Mastering audio: " << (mastering ? "TAK" : "NIE") << "\n"
		<< "        Opis: " << opis << "\n";

	//zabezpieczenie
	/*
	if (zleceniodawca != nullptr) {
		std::cout << "  //// Klient: ";
			zleceniodawca->wyswietlWizytowke();
		std::cout << "\n\n";
	}
	*/
	if (zleceniodawca != nullptr) {
		//implementacja przeciazonego operatora
		std::cout << "  //// " << *zleceniodawca << "\n\n";
	}
}



