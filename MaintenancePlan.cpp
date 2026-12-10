//
// Created by Vlado on 10/12/2026.
//
#include "headers/MaintenancePlan.h"

std::string MaintenancePlan::name1() const {
    return name;
}

void MaintenancePlan::set_name(const std::string &name) {
    this->name = name;
}

void MaintenancePlan::listEquipments(){
    for (Equipment* e: equipments) {
        e->printInfo();
    }
}
void MaintenancePlan::addEquipment(Equipment * e) {
    equipments.push_back(e);
};

int binarySearch(std::vector<Equipment*>& v, std::string target) {

    int low = 0, high = v.size() - 1;
    while (low <= high) {
        int mid = ((high - low) / 2) + low;
        if (v[mid]->equipment_id() == target) {
            return mid;
        }

        if (v[mid]->equipment_id() > target)
            high = mid - 1;
        else
            low = mid + 1;
    }
    return -1;
}


Equipment* MaintenancePlan::searchEquipmentById(std::string toSrch) {
    int pos = binarySearch(equipments, toSrch);
    return equipments[pos];
};
void MaintenancePlan::removeEquipmentById(std::string toRmv) {
    equipments.erase(equipments.begin() + binarySearch(equipments, toRmv));
}

double MaintenancePlan::averageOperatingHoursByType(std::string type) {
    double total = 0;
    int count = 0;
    for (Equipment * e : equipments) {
        if (e->getType() == type) {
            total+=e->operating_hours();
            count+=1;
        }
    }
    if (count == 0) {
        throw std::domain_error("No such equipment type");
    }
    return total/count;
};

std::vector<Equipment*> MaintenancePlan::dueBefore(std::string lol) {
    std::vector<Equipment*> toFill= {};
    for (Equipment * e : equipments) {
        if (e->next_maintenance_day() < lol) {
            toFill.push_back(e);
        }
    }
    return toFill;
}
