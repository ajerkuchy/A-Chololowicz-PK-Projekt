/**
* @file NodeZlecenie.h
* @brief Deklaracja wezla listy przechowujacego poszczegolne zlecenia
*/

#pragma once
#include "Zlecenia.h"
#include <iostream>
#include <string>

/**
* @class NodeZlecenie
* @brief Klasa reprezentujaca pojedynczy node (wezel) w dynamicznej liscie
* Przechowuje wskaznik na 1) Zlecenie 2) kolejny node w liscie
*/

class NodeZlecenie {
private:
	Zlecenie* konkretneZlecenie;  ///< Wskaznik na konkretne zlecenie
	NodeZlecenie* nastepnyNode;   ///< Wskaznik na kolejny node (kolejny element w liscie)

public:
	/**
	* @brief Konstruktor tworzacy nowy Node
	* @param konkretneZlecenie Wskaznik na Zlecenie
	*/
	NodeZlecenie(Zlecenie* konkretneZlecenie);

	/**
	* @brief destruktor Node'a
	*/
	~NodeZlecenie();



	/**
	* @brief pobiera wskaznik na konkretne zlecenie przechowywane w Nodzie
	* @return Zlecenie* (wskaznik na obiekt konkretnego zlecenia)
	*/
	Zlecenie* getZlecenie() const;

	/**
	* @brief pobiera wskaznik na nastepny Node na liscie
	* @return NodeZlecenie* (wskaznik na nastepny element)
	*/
	NodeZlecenie* getNastepny() const;

	/**
	* @brief ustawia wskaznik na nasetpny node na liscie
	* @param nowyNastepnyNode - Wskaznik na nowy nastepny element w liscie
	*/
	void setNastepny(NodeZlecenie* nowyNastepnyNode);
	
};