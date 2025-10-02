#ifndef DA2324_PRJ1_G14_7_CITIES_H
#define DA2324_PRJ1_G14_7_CITIES_H

#include <iostream>
#include <string> // Include the string library

using namespace std;

class Cities {
private:
    string city;
    int Id;
    string code;
    double Demand;
    double population;
public:
    Cities(const string &city, int id, const string &code, double demand, double population);

    const string &getCity() const;
    void setCity(const string &city);
    int getId() const;
    void setId(int id);
    const string &getCode() const;
    void setCode(const string &code);
    float getDemand() const;
    void setDemand(double demand);
    int getPopulation() const;
    void setPopulation(double population);


};


#endif //DA2324_PRJ1_G14_7_CITIES_H
