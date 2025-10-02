#include "Reservoirs.h"

Reservoirs::Reservoirs(const string &name, const string &municipality, int id, const string &code, double maxDelivery)
        : name(name), municipality(municipality), id(id), code(code), max_delivery(maxDelivery) {}

const string &Reservoirs::getName() const {
    return name;
}

void Reservoirs::setName(const string &name) {
    Reservoirs::name = name;
}

const string &Reservoirs::getMunicipality() const {
    return municipality;
}

void Reservoirs::setMunicipality(const string &municipality) {
    Reservoirs::municipality = municipality;
}

int Reservoirs::getId() const {
    return id;
}

void Reservoirs::setId(int id) {
    Reservoirs::id = id;
}

const string &Reservoirs::getCode() const {
    return code;
}

void Reservoirs::setCode(const string &code) {
    Reservoirs::code = code;
}

int Reservoirs::getMaxDelivery() const {
    return max_delivery;
}

void Reservoirs::setMaxDelivery(double maxDelivery) {
    max_delivery = maxDelivery;
}





