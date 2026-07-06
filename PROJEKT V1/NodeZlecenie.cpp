#include "NodeZlecenie.h"

NodeZlecenie::NodeZlecenie(Zlecenie* konkretneZlecenie)
	: konkretneZlecenie(konkretneZlecenie), nastepnyNode(nullptr) {
}

Zlecenie* NodeZlecenie::getZlecenie() const {
	return konkretneZlecenie;
}

NodeZlecenie* NodeZlecenie::getNastepny() const {
	return nastepnyNode;
}

void NodeZlecenie::setNastepny(NodeZlecenie* nowyNastepnyNode) {
	nastepnyNode = nowyNastepnyNode;
}


NodeZlecenie::~NodeZlecenie() {
	delete konkretneZlecenie;
}