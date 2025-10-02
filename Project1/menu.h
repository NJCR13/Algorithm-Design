#ifndef DA2324_PRJ1_G14_7_MENU_H
#define DA2324_PRJ1_G14_7_MENU_H

#include <sstream>
#include <iostream>
#include <vector>
#include <queue>
#include <limits>
#include <algorithm>
#include <unordered_map>
#include "data_structures/Graph.h"
#include "DataReader/DataReader.h"
#include "Class/Cities.h"
#include "Class/Pipes.h"
#include "Class/Reservoirs.h"
#include "Class/Stations.h"
#include "data_structures/Graph.h"

using namespace std;

class Menu {

public:
    static int MainMenu(); //main menu
    static bool is_number(const string &s);
    static void  returnToMainMenu();

    void getDisplay();
};



#endif //DA2324_PRJ1_G14_7_MENU_H
