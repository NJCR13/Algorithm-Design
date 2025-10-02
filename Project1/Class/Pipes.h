#ifndef DA2324_PRJ1_G14_7_PIPES_H
#define DA2324_PRJ1_G14_7_PIPES_H

#include <iostream>
#include <string> // Include the string library

using namespace std;

class Pipes {
private:
    string Service_PointA;
    string Service_PointB;
    double capacity;
    bool direction;
public:
    Pipes(const string &servicePointA, const string &servicePointB, double capacity, bool direction);

    const string &getServicePointA() const;
    void setServicePointA(const string &servicePointA);
    const string &getServicePointB() const;
    void setServicePointB(const string &servicePointB);
    int getCapacity() const;
    void setCapacity(double capacity);
    bool isDirection() const;
    void setDirection(bool direction);
};


#endif //DA2324_PRJ1_G14_7_PIPES_H
