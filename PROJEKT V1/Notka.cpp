#include "Notka.h"
#include <iostream>
#include <string>

Notka::Notka(std::string tresc, std::string timestamp, std::string dataGodzina)
	: tresc(tresc), timestamp(timestamp), dataGodzina(dataGodzina), statusNotki(false) {}

void Notka::oznaczZrealizowana() {
	statusNotki = true;
}

bool Notka::czyZrealizowana() const {
	return statusNotki;
}

void Notka::wyswietlNotke() const {
	std::cout << "  -> [" << (statusNotki ? "OK" : "X") << "] " << dataGodzina << " |  [" << timestamp << "]: " << tresc << "\n";
}
