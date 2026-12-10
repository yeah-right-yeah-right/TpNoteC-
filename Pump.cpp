//
// Created by Vlado on 10/12/2026.
//


#include "headers/Pump.h"

#include <iostream>
#include <ostream>

void Pump::printInfo() const {
    std::cout << getType()  << std::endl
        << "Equipment id: " << equipmentId << std::endl
            << "Model" << model << std::endl
                << "Site" << site << std::endl
                    << "Next Maintenance : " << nextMaintenanceDay << std::endl
                        << "Commissioned in: " << commissioningYear << std::endl
                            << "Operating hours: " << operatingHours << std::endl
                                << "Failure rate: " << failureRatePerYear << " per Year" << std::endl
                                    << "Impellers: " << impellerCount << std::endl;
};
std::string Pump::getType() const {
    return "Pump";
}

int Pump::impeller_count() const {
    return impellerCount;
}

Pump::Pump(const std::string &a,
                    const std::string &b,
                            const std::string &c ,
                                    const std::string& d , const int e ,const bool f, const int i):
Equipment(a,b,c,d,e,f), impellerCount(i)
{
}

void Pump::set_impeller_count(int impeller_count) {
    impellerCount = impeller_count;
};
