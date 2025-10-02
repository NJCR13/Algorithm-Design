#ifndef DA2324_PRJ1_G14_7_DATAREADER_H
#define DA2324_PRJ1_G14_7_DATAREADER_H

#include <iostream>
#include <fstream>
#include <list>
#include <string>
#include <limits>
#include <sstream>
#include "Class/Cities.h"
#include "Class/Pipes.h"
#include "Class/Reservoirs.h"
#include "Class/Stations.h"
//#include "menu.h"
#include "data_structures/Graph.h"

using namespace std;

class DataReader {
private:
    unordered_map<string, Reservoirs *> WR;
    unordered_map<string, Stations *> PS;
    unordered_map<string, Cities *> DS;
    unordered_map<string, Pipes *> pipes;
    Graph<string> g;
public:
    DataReader();


    void getCities(const string &filename);
    void getReservoirs(const string &filename);
    void getStations(const string &filename);
    void getPipes(const string &filename);

    const unordered_map<string, Reservoirs *> &getWR() const;
    const unordered_map<string, Stations *> &getPS() const;
    const unordered_map<string, Cities *> &getDS() const;
    const unordered_map<string, Pipes *> &getPipesgetter() const;

    void MaxFlowAllCities(int i);
    void MaxFlowSpecificCity(const string &code);

/*    void WaterUndersupply();*/
    void pipelinefailureImpact(const vector<string>& pipeToRemove);
    void reservoirfailure(const string& code);

    void pumpingstationfailure(const string &code);
};




#endif //DA2324_PRJ1_G14_7_DATAREADER_H
