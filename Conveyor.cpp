//
// Created by Vlado on 10/12/2026.
//


//
// Created by Vlado on 10/12/2026.
//


#include "headers/Conveyor.h"

#include "headers/Compressor.h"

#include "headers/Pump.h"

#include <iostream>
#include <ostream>

void Conveyor::printInfo() const {
    std::cout << getType()  << std::endl
        << "Equipment id: " << equipmentId << std::endl
            << "Model" << model << std::endl
                << "Site" << site << std::endl
                    << "Next Maintenance : " << nextMaintenanceDay << std::endl
                        << "Commissioned in: " << commissioningYear << std::endl
                            << "Operating hours: " << operatingHours << std::endl
                                << "Failure rate: " << failureRatePerYear << " per Year" << std::endl
                                    << "Conveyor length(m): " << conveyorLengthM << std::endl;
};
std::string Conveyor::getType() const {
    return "Conveyor";
}

int Conveyor::belt_lengthM() const {
    return conveyorLengthM;
}

Conveyor::Conveyor(const std::string &a,
                    const std::string &b,
                            const std::string &c ,
                                    const std::string& d , const int e ,const bool f, const int i):
Equipment(a,b,c,d,e,f), conveyorLengthM(i)
{
}

void Conveyor::set_belt_lengthM(int stage_count) {
    conveyorLengthM = stage_count;
};
