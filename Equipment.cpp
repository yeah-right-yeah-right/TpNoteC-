//
// Created by Vlado on 10/12/2026.
//

#include "headers/Equipment.h"

#include <iostream>
#include <numbers>

#include "headers/Intervention.h"

void Equipment::set_equipment_id(const std::string &equipment_id) {
    equipmentId = equipment_id;
}

std::string Equipment::model1() const {
    return model;
}

void Equipment::set_model(const std::string &model) {
    this->model = model;
}

std::string Equipment::site1() const {
    return site;
}

std::string Equipment::equipment_id() const {
    return equipmentId;
};


void Equipment::set_site(const std::string &site) {
    this->site = site;
}

std::string Equipment::next_maintenance_day() const {
    return nextMaintenanceDay;
}

void Equipment::set_next_maintenance_day(const std::string &next_maintenance_day) {
    nextMaintenanceDay = next_maintenance_day;
}

int Equipment::commissioning_year() const {
    return commissioningYear;
}

void Equipment::set_commissioning_year(int commissioning_year) {
    commissioningYear = commissioning_year;
}

double Equipment::operating_hours() const {
    return operatingHours;
}

void Equipment::set_operating_hours(double operating_hours) {
    operatingHours = operating_hours;
}

double Equipment::failure_rate_per_year() const {
    return failureRatePerYear;
}

void Equipment::set_failure_rate_per_year(double failure_rate_per_year) {
    failureRatePerYear = failure_rate_per_year;
}

bool Equipment::is_under_warranty() const {
    return isUnderWarranty;
}

void Equipment::set_is_under_warranty(bool is_under_warranty) {
    isUnderWarranty = is_under_warranty;
}

Equipment::Equipment() :
equipmentId("1"), model("default"), site("default"), nextMaintenanceDay("default"),
commissioningYear(2026), operatingHours(0), failureRatePerYear(0), isUnderWarranty(true)
{
}

Equipment::Equipment(const std::string &a,
                    const std::string &b,
                            const std::string &c ,
                                    const std::string& d , const int e ,const bool f):
equipmentId(a), model(b), site(c), nextMaintenanceDay(d),
commissioningYear(e), operatingHours(0), failureRatePerYear(0), isUnderWarranty(f)
{
}


Equipment::Equipment(const Equipment& other):
equipmentId(other.equipment_id()), model(other.model1()), site(other.site1()), nextMaintenanceDay(other.next_maintenance_day()),
commissioningYear(other.commissioning_year()), operatingHours(0), failureRatePerYear(0), isUnderWarranty(other.is_under_warranty())
{
}

void Equipment::inspect() const{
    if (isUnderWarranty)
        std::cout << "Equipment " << equipmentId << " is under warranty" << std::endl;
    else
        std::cout << "Inspecting " << equipmentId << " after " << operatingHours << "h" << std::endl;
}

void Equipment::printInfo() const{
    std::cout << "Unknown: " << std::endl
        << "Equipment id: " << equipmentId << std::endl
            << "Model" << model << std::endl
                << "Site" << site << std::endl
                    << "Next Maintenance : " << nextMaintenanceDay << std::endl
                        << "Commissioned in: " << commissioningYear << std::endl
                            << "Operating hours: " << operatingHours << std::endl
                                << "Failure rate: " << failureRatePerYear << " per Year" << std::endl;
    inspect();

}

bool Equipment::operator<(const Equipment& other) const {
    return nextMaintenanceDay > other.nextMaintenanceDay;
}



void Equipment::addIntervention(const Intervention& i) {
    history.push_back(i);
}
Intervention& Equipment::operator[](int i) {
    if (i > history.size()) {
        throw std::invalid_argument("Wrong ID");
    }
}
double Equipment::totalDowntime() {
    double total = 0;
    for (Intervention & i : history) {
        total+= i.duration_hours();
    }
    return total;
}
Intervention& Equipment::lastIntervention() {
    if (history.size() == 0) {
        throw std::invalid_argument("History empty");
    }
    Intervention& mx = history[0];
    for (Intervention& i : history) {
        if (mx<i) {
            mx = i;
        }
    }
    return mx;
}







