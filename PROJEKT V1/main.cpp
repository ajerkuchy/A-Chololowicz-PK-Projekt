#include <iostream>
#include <string>
#include <fstream>
#include "TablicaGlowna.h"
#include "Zlecenia.h"
#include "Klient.h"

int main() {
    TablicaGlowna tablica;

    // ZLECENIE TESTOWE
    Klient* testowyKlient = new Klient("Jan Kowalski", "youtube.com/jan");
    Zlecenie* testoweZlecenie = new ZlecenieShort("Testowy TikTok", "Montaz rolek", "Jutro", "Vlog", 100, 1, testowyKlient, true);
    tablica.dodajNoweZlecenie(testoweZlecenie);

    bool dziala = true;

    while (dziala) {
        std::cout << "\n===============================\n";
        std::cout << "          MENU GLOWNE\n";
        std::cout << "===============================\n";
        std::cout << "1. Wyswietl biezace zlecenia (zarzadzaj)\n";
        std::cout << "2. Dodaj nowe zlecenie\n";
        std::cout << "3. Wyswietl rejestr klientow z pliku\n";
        std::cout << "0. Wyjdz z programu\n";
        std::cout << "Wybierz opcje: ";

        int wyborGlowny;
        std::cin >> wyborGlowny;

        //zabezpieczenie strumienia
        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            wyborGlowny = -1; //wymusza wyswietlenie bledu w switchu
        }
        else {
            std::cin.ignore();
        }

        switch (wyborGlowny) {
        case 1: {
            bool wMenuZlecen = true;
            while (wMenuZlecen) {
                tablica.wyswietlTablice();

                std::cout << "\n- - - - - - - - - - - - - - - - - - - - -\n";
                std::cout << "1. Wroc do menu glownego\n";
                std::cout << "Wybierz opcje: ";

                int wyborSub;
                std::cin >> wyborSub;
                std::cin.ignore();

                if (wyborSub == 1) {
                    wMenuZlecen = false;
                }
                else {
                    std::cout << "Nieprawidlowy wybor.\n";
                }
            }
            break;
        }
        case 2: {
            std::cout << "\n--- TWORZENIE NOWEGO ZLECENIA ---\n";
            std::cout << "Podaj tytul: ";
            std::string tytul;
            std::getline(std::cin, tytul);

            std::cout << "Podaj opis: ";
            std::string opis;
            std::getline(std::cin, opis);

            std::cout << "Podaj deadline (np. 2026-10-10): ";
            std::string deadline;
            std::getline(std::cin, deadline);

            std::cout << "Podaj kategorie (np. Vlog, Wywiad, Edukacja): ";
            std::string kategoria;
            std::getline(std::cin, kategoria);

            std::cout << "Podaj stawke w PLN: ";
            double stawka;
            std::cin >> stawka;
            std::cin.ignore();

            std::cout << "Podaj priorytet (1-Niski, 2-Sredni, 3-Wysoki): ";
            int priorytet;
            std::cin >> priorytet;
            std::cin.ignore(); 

            std::cout << "Nazwa klienta: ";
            std::string nazwaKlienta;
            std::getline(std::cin, nazwaKlienta);

            // tworzenie nowego klienta
            Klient* nowyKlient = new Klient(nazwaKlienta, "Brak kontaktu");

            // zapis do pliku
            std::ofstream plikZapis("rejestr_klientow.txt", std::ios::app);
            if (plikZapis.is_open()) {
                plikZapis << *nowyKlient << "\n";
                plikZapis.close();
            }


            std::cout << "\nWybierz format zlecenia:\n";
            std::cout << "1. Short (Wymaga decyzji o napisach)\n";
            std::cout << "2. Long (Wymaga decyzji o zaawansowanych animacjach)\n";
            std::cout << "3. Podcast (Wymaga decyzji o masteringu audio)\n";
            std::cout << "Wybierz typ (1/2/3): ";
            int typZlecenia;
            std::cin >> typZlecenia;
            std::cin.ignore();

            Zlecenie* noweZlecenie = nullptr;

            if (typZlecenia == 1) {
                std::cout << "Czy wygenerowac napisy? (1 - TAK, 0 - NIE): ";
                bool napisy;
                std::cin >> napisy;
                std::cin.ignore();
                noweZlecenie = new ZlecenieShort(tytul, opis, deadline, kategoria, stawka, priorytet, nowyKlient, napisy);
            }
            else if (typZlecenia == 2) {
                std::cout << "Czy dodac animacje? (1 - TAK, 0 - NIE): ";
                bool animacje;
                std::cin >> animacje;
                std::cin.ignore();
                noweZlecenie = new ZlecenieLong(tytul, opis, deadline, kategoria, stawka, priorytet, nowyKlient, animacje);
            }
            else if (typZlecenia == 3) {
                std::cout << "Czy zrobic mastering? (1 - TAK, 0 - NIE): ";
                bool mastering;
                std::cin >> mastering;
                std::cin.ignore();
                noweZlecenie = new ZleceniePodcast(tytul, opis, deadline, kategoria, stawka, priorytet, nowyKlient, mastering);
            }
            else {
                std::cout << "Nieznany wybor! Domyslnie tworze typ Short bez napisow.\n";
                noweZlecenie = new ZlecenieShort(tytul, opis, deadline, kategoria, stawka, priorytet, nowyKlient, false);
            }

            tablica.dodajNoweZlecenie(noweZlecenie);

            std::cout << "-> Zlecenie pomyslnie dodane na tablice!\n";
            break;
        }


        case 3: {
            std::cout << "\n----- ZEWNETRZNA BAZA KLIENTOW -----\n";
            std::ifstream plikOdczyt("rejestr_klientow.txt");
            std::string bufor;

            if (plikOdczyt.is_open()) {
                while (plikOdczyt >> bufor) {
                    std::cout << bufor << " ";
                    if (bufor.back() == ')') {
                        std::cout << "\n";
                    }
                }
                plikOdczyt.close();
            }
            else {
                std::cout << "(blad) Rejestr jest pusty (brak pliku).\n";
            }
            break;
        }
        case 0: {
            std::cout << "\nZamykanie systemu...\n";
            dziala = false;
            break;
        }
        default: {
            std::cout << "Nieprawidlowy wybor! Sprobuj ponownie.\n";
            break;
        }

        } 
    }

    // Sprzatanie reczne
    delete testowyKlient;

    return 0;
}