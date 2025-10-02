#include "Stations.h"

Stations::Stations(int id, const string &code) : Id(id), code(code) {}

int Stations::getId() const {
    return Id;
}

void Stations::setId(int id) {
    Id = id;
}

const string &Stations::getCode() const {
    return code;
}

void Stations::setCode(const string &code) {
    Stations::code = code;
}

