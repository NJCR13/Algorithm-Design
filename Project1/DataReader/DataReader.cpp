#include "DataReader.h"

DataReader::DataReader() {};

void DataReader::getCities(const string &filename) {
    string City, Id, Code, Demand, Population;


    ifstream file(filename);

    //fstream file;

    //file.open(filename, ios::in);

    if (!file.is_open())
    {
        cerr << "Error: file " << filename << " not found" << endl;
        return;
    }

    string line;
    getline(file, line); // Ignore header line
    while (getline(file, line)) {
        stringstream ss(line);

        getline(ss, City, ',');
        getline(ss, Id, ',');
        getline(ss, Code, ',');
        getline(ss, Demand, ',');
        getline(ss, Population, ',');

        try {
            int idi = stoi(Id);
            double dem = stod(Demand);
            double pop = stod(Population);

            auto* cities = new Cities(City, idi, Code, dem, pop);
            this->DS.insert({Code, cities});
            g.addVertex(Code);
        } catch (const std::invalid_argument& e) {
            cerr << "Invalid argument: " << e.what() << endl;
        } catch (const std::out_of_range& e) {
            cerr << "Out of range: " << e.what() << endl;
        }
    }
    file.close();
}


void DataReader::getReservoirs(const string &filename) {
    string name, Municipality, Id, Code, max_delivery;

//    fstream file;
//    file.open(filename, ios::in);

    ifstream file(filename);

    if (!file.is_open())
    {
        cerr << "Error: file " << filename << " not found" << endl;
    }

    string line;
    getline(file, line); // Ignore header line
    while (getline(file, line)) {
        stringstream ss(line);

        getline(ss, name, ',');
        getline(ss, Municipality, ',');
        getline(ss, Id, ',');
        getline(ss, Code, ',');
        getline(ss, max_delivery, ',');
        try {
            int idi = stoi(Id);
            double del = stod(max_delivery);

            auto* reservoirs = new Reservoirs(name, Municipality, idi, Code, del);
            this->WR.insert({Code, reservoirs});
            g.addVertex(Code);
        } catch (const std::invalid_argument& e) {
            cerr << "Invalid argument: " << e.what() << endl;
        } catch (const std::out_of_range& e) {
            cerr << "Out of range: " << e.what() << endl;
        }
    }
    file.close();
}


void DataReader::getStations(const string &filename) {
    string Id, Code;

//    fstream file;
//    file.open(filename, ios::in);
    ifstream file(filename);

    if (!file.is_open())
    {
        cerr << "Error: file " << filename << " not found" << endl;
    }

    string line;
    getline(file, line); // Ignore header line
    while (getline(file, line)) {
        stringstream ss(line);

        getline(ss, Id, ',');
        getline(ss, Code, ',');

        try {
            int idi = stoi(Id);

            auto* stations = new Stations(idi, Code);
            this->PS.insert({Code, stations});
            g.addVertex(Code);
        } catch (const std::invalid_argument& e) {
            cerr << "Invalid argument: " << e.what() << endl;
        } catch (const std::out_of_range& e) {
            cerr << "Out of range: " << e.what() << endl;
        }
    }
    file.close();
}


void DataReader::getPipes(const string &filename) {
    int i= 0;
    string Service_Point_A, Service_Point_B, Capacity, Direction;

//    fstream file;
//    file.open(filename, ios::in);

    ifstream file(filename);

    if (!file)
    {
        cerr << "Error: file " << filename << " not found" << endl;
    }
    string line;
    getline(file, line); // Ignore header line
    while (getline(file, line)) {
        stringstream ss(line);

        getline(ss, Service_Point_A, ',');
        getline(ss, Service_Point_B, ',');
        getline(ss, Capacity, ',');
        getline(ss, Direction, ',');

        try {
            double cap = stod(Capacity);
            int dir = stoi(Direction);

            auto* pipe = new Pipes(Service_Point_A, Service_Point_B, cap, dir);
            this->pipes.insert({to_string(i),pipe});

            if(dir==1)
                g.addEdge(Service_Point_A, Service_Point_B, cap);
            else
                g.addBidirectionalEdge(Service_Point_A, Service_Point_B, cap);
        } catch (const std::invalid_argument& e) {
            cerr << "Invalid argument: " << e.what() << endl;
        } catch (const std::out_of_range& e) {
            cerr << "Out of range: " << e.what() << endl;
        }
        i++;
    }
    file.close();
}


const unordered_map<string, Reservoirs *> &DataReader::getWR() const {
    return WR;
}

const unordered_map<string, Stations *> &DataReader::getPS() const {
    return PS;
}

const unordered_map<string, Cities *> &DataReader::getDS() const {
    return DS;
}

const unordered_map<string, Pipes *> &DataReader::getPipesgetter() const {
    return pipes;
}


void DataReader::MaxFlowAllCities(int i) {
    MaxFlow(&g, &getWR(), &getDS(), i);
}

void DataReader::pipelinefailureImpact(const vector<string>& pipeToRemove) {
    pipelineFailureImpact(&g, &getWR(), &getDS(), &getPipesgetter(), pipeToRemove);
}

void DataReader::reservoirfailure(const std::string& code) {
    reservoirFailure(&g,&g, &getWR(), &getPipesgetter(), &getDS(), code);
}

void DataReader::pumpingstationfailure(const std::string& code) {
    pumpingStationFailureImpact(&g, &getWR(), &getDS(), &getPipesgetter(), code);
}

/*void DataReader::WaterUndersupply(){
    WaterNetworkUndersupply(&g, &getWR(), &getDS());
}*/

void DataReader::MaxFlowSpecificCity(const string &code) {
//    string source = "MasterSource";
//    string sink = "MasterSink";
//    g.addVertex(source);
//    g.addVertex(sink);
//
//    for (auto &pair : WR) {
//        string rcode = pair.first;
//        Reservoirs *reservoirs = pair.second;
//        double weight = reservoirs->getMaxDelivery();
//
//        g.addEdge(source, rcode, weight);
//    }
//
//    for (auto &pair : DS) {
//        string dcode = pair.first;
//        Cities *cities = pair.second;
//        double demand = cities->getDemand();
//
//        g.addEdge(dcode, sink, demand);
//    }
//
//    edmondsKarp(&g, source, sink);

    auto it = DS.find(code);



    Cities *city = (*it).second;

    string name = city->getCity();
    double demand = city->getDemand();
    double flow = g.findVertex(code)->getFlow();

    std::ofstream outputFile("output.txt");

    if (outputFile.is_open()) { // check if the file was opened successfully
        outputFile << "City, Code, Value" << endl;
        outputFile << name << ", " << code << ", " << flow << demand << '.' << endl;

        cout << "City, Code, Value" << endl;
        cout << name << ", " << code << ", " << flow << '.' << endl;


    } else {
        std::cerr << "Error opening file\n";
    }

        outputFile.close();// close the file when done
        std::cout << "Data was written2 to output.txt\n";
}


