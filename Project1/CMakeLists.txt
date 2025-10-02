cmake_minimum_required(VERSION 3.27)
project(DA2324_PRJ1_G14_7)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(DA2324_PRJ1_G14_7
        data_structures
        DataReader/DataReader.cpp
        DataReader/DataReader.h
        Class/Cities.cpp
        Class/Cities.h
        menu.cpp
        menu.h
        Class/Pipes.cpp
        Class/Pipes.h
        Class/Reservoirs.cpp
        Class/Reservoirs.h
        Class/Stations.cpp
        Class/Stations.h
        main.cpp)
