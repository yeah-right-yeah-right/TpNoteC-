//
// Created by Vlado on 10/12/2026.
//

#ifndef TPNOTE_PUMP_H
#define TPNOTE_PUMP_H
#include "Equipment.h"

class Pump : Equipment {
public:
    void printInfo() const override;
    std::string getType() const override;
    Pump(const std::string &,
                    const std::string &,
                            const std::string&,
                                    const std::string& ,int,bool, int);

    int impeller_count() const;

    void set_impeller_count(int impeller_count);

private:
    int impellerCount;



};

#endif //TPNOTE_PUMP_H
