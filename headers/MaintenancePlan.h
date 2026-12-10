//
// Created by Vlado on 10/12/2026.
//

#ifndef TPNOTE_MAINTENANCEPLAN_H
#define TPNOTE_MAINTENANCEPLAN_H
#include <string>

#include "Equipment.h"

class MaintenancePlan {
public:
    std::string name1() const;

    void set_name(const std::string &name);


    void listEquipments();
    void addEquipment(Equipment *);
    Equipment* searchEquipmentById(std::string);
    void removeEquipmentById(std::string);
    double averageOperatingHoursByType(std::string);

    std::vector<Equipment*> dueBefore(std::string);


private:
    std::string name;
    static int MAX_EQUIPMENTS;
    std::vector<Equipment *> equipments;
};

#endif //TPNOTE_MAINTENANCEPLAN_H
