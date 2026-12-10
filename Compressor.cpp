//
// Created by Vlado on 10/12/2026.
//


#include "headers/Compressor.h"

#include "headers/Pump.h"

#include <iostream>
#include <ostream>

void Compressor::printInfo() const {
    std::cout << getType()  << std::endl
        << "Equipment id: " << equipmentId << std::endl
            << "Model" << model << std::endl
                << "Site" << site << std::endl
                    << "Next Maintenance : " << nextMaintenanceDay << std::endl
                        << "Commissioned in: " << commissioningYear << std::endl
                            << "Operating hours: " << operatingHours << std::endl
                                << "Failure rate: " << failureRatePerYear << " per Year" << std::endl
                                    << "Stages: " << stageCount << std::endl;
};
std::string Compressor::getType() const {
    return "Compressor";
}

int Compressor::stage_count() const {
    return stageCount;
}

Compressor::Compressor(const std::string &a,
                    const std::string &b,
                            const std::string &c ,
                                    const std::string& d , const int e ,const bool f, const int i):
Equipment(a,b,c,d,e,f), stageCount(i)
{
}

void Compressor::set_stage_count(int stage_count) {
    stageCount = stage_count;
};
