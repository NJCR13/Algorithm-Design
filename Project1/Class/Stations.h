#ifndef DA2324_PRJ1_G14_7_STATIONS_H
#define DA2324_PRJ1_G14_7_STATIONS_H

#include <iostream>
#include <string> // Include the string library

using namespace std;

class Stations {
private:
    int Id;
    string code;
public:
    Stations(int id, const string &code);

    int getId() const;
    void setId(int id);
    const string &getCode() const;
    void setCode(const string &code);
};


#endif //DA2324_PRJ1_G14_7_STATIONS_H
