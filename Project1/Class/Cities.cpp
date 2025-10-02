#include "Cities.h"


Cities::Cities(const string &city, int id, const string &code, double demand, double population) : city(city), Id(id),
                                                                                                code(code), Demand(demand),
                                                                                                population(population) {}

const string &Cities::getCity() const {
    return city;
}

void Cities::setCity(const string &city) {
    Cities::city = city;
}

int Cities::getId() const {
    return Id;
}

void Cities::setId(int id) {
    Id = id;
}

const string &Cities::getCode() const {
    return code;
}

void Cities::setCode(const string &code) {
    Cities::code = code;
}

float Cities::getDemand() const {
    return Demand;
}

void Cities::setDemand(double demand) {
    Demand = demand;
}

int Cities::getPopulation() const {
    return population;
}

void Cities::setPopulation(double population) {
    Cities::population = population;
}

