cmake_minimum_required(VERSION 4.3)
project(tpNote)

set(CMAKE_CXX_STANDARD 20)

add_executable(tpNote main.cpp
        headers/Equipment.h
        Equipment.cpp
        Pump.cpp
        headers/Pump.h
        headers/Compressor.h
        Compressor.cpp
        headers/Conveyor.h
        Conveyor.cpp
        headers/UncatalogedEquipment.h
        UncatalogedEquipment.cpp
        headers/Intervention.h
        Intervention.cpp
        headers/MaintenancePlan.h
        MaintenancePlan.cpp)
