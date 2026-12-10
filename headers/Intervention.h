//
// Created by Vlado on 10/12/2026.
//

#ifndef TPNOTE_INTERVENTION_H
#define TPNOTE_INTERVENTION_H
#include <string>

class Intervention {
public:
    std::string date1() const;

    void set_date(const std::string &date);

    std::string technician1() const;

    void set_technician(const std::string &technician);

    double duration_hours() const;

    void set_duration_hours(double duration_hours);

    bool is_curative() const;

    void set_is_curative(bool is_curative);

    Intervention();
    Intervention(std::string, std::string, double, bool);

    std::ostream& operator<<(std::ostream&) const;
    bool operator<(const Intervention&) const;

private:
    std::string date;
    std::string technician;
    double durationHours;
    bool isCurative;
};

#endif //TPNOTE_INTERVENTION_H
