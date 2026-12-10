//
// Created by Vlado on 10/12/2026.
//


#include "headers/Intervention.h"

#include <iostream>

std::string Intervention::date1() const {
    return date;
}

void Intervention::set_date(const std::string &date) {
    this->date = date;
}

std::string Intervention::technician1() const {
    return technician;
}

void Intervention::set_technician(const std::string &technician) {
    this->technician = technician;
}

double Intervention::duration_hours() const {
    return durationHours;
}

void Intervention::set_duration_hours(double duration_hours) {
    durationHours = duration_hours;
}

bool Intervention::is_curative() const {
    return isCurative;
}

void Intervention::set_is_curative(bool is_curative) {
    isCurative = is_curative;
}

std::ostream& Intervention::operator<<(std::ostream& channel) const {
    return channel << "[" << date << "] " << technician << " - " << durationHours <<  " h (curative)" << std::endl;
}

bool Intervention::operator<(const Intervention& a) const {
    return date < a.date;
}
