//
// Created by Vlado on 10/12/2026.
//

#ifndef TPNOTE_EQUIPMENT_H
#define TPNOTE_EQUIPMENT_H
#include <string>
#include <vector>

#include "Intervention.h"



class Equipment {
public:
    std::string equipment_id() const;

    void set_equipment_id(const std::string &equipment_id);

    std::string model1() const;

    void set_model(const std::string &model);

    std::string site1() const;

    void set_site(const std::string &site);

    std::string next_maintenance_day() const;

    void set_next_maintenance_day(const std::string &next_maintenance_day);

    int commissioning_year() const;

    void set_commissioning_year(int commissioning_year);

    double operating_hours() const;

    void set_operating_hours(double operating_hours);

    double failure_rate_per_year() const;

    void set_failure_rate_per_year(double failure_rate_per_year);

    bool is_under_warranty() const;

    void set_is_under_warranty(bool is_under_warranty);

    Equipment();
    Equipment(const std::string &,
                    const std::string &,
                            const std::string&,
                                    const std::string& ,int,bool);
    Equipment(const Equipment&);
    void inspect() const;
    bool operator <(const Equipment&) const;


    virtual std::string getType() const = 0;

    virtual void printInfo() const;

    void addIntervention(const Intervention&);
    Intervention& operator[](int);
    double totalDowntime();
    Intervention& lastIntervention();

protected:
    std::string equipmentId;
    std::string model;
    std::string site;
    std::string nextMaintenanceDay;
    int commissioningYear;
    double operatingHours;
    double failureRatePerYear;
    bool isUnderWarranty;
    std::vector<Intervention> history;
};

#endif //TPNOTE_EQUIPMENT_H
