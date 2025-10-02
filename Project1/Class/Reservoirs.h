#ifndef DA2324_PRJ1_G14_7_RESERVOIRS_H
#define DA2324_PRJ1_G14_7_RESERVOIRS_H

#include <iostream>
#include <string> // Include the string library

using namespace std;

class Reservoirs {
private:
    string name;
    string municipality;
    int id;
    string code;
    double max_delivery;
public:
    Reservoirs(const string &name, const string &municipality, int id, const string &code, double maxDelivery);

    const string &getName() const;
    void setName(const string &name);
    const string &getMunicipality() const;
    void setMunicipality(const string &municipality);
    int getId() const;
    void setId(int id);
    const string &getCode() const;
    void setCode(const string &code);
    int getMaxDelivery() const;
    void setMaxDelivery(double maxDelivery);
};


#endif //DA2324_PRJ1_G14_7_RESERVOIRS_H
