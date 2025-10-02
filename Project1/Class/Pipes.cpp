#include "Pipes.h"


Pipes::Pipes(const string &servicePointA, const string &servicePointB, double capacity, bool direction) : Service_PointA(
        servicePointA), Service_PointB(servicePointB), capacity(capacity), direction(direction) {}

const string &Pipes::getServicePointA() const {
    return Service_PointA;
}

void Pipes::setServicePointA(const string &servicePointA) {
    Service_PointA = servicePointA;
}

const string &Pipes::getServicePointB() const {
    return Service_PointB;
}

void Pipes::setServicePointB(const string &servicePointB) {
    Service_PointB = servicePointB;
}

int Pipes::getCapacity() const {
    return capacity;
}

void Pipes::setCapacity(double capacity) {
    Pipes::capacity = capacity;
}

bool Pipes::isDirection() const {
    return direction;
}

void Pipes::setDirection(bool direction) {
    Pipes::direction = direction;
}

