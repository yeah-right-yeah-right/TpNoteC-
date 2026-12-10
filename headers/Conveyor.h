//
// Created by Vlado on 10/12/2026.
//

#ifndef TPNOTE_CONVEYOR_H
#define TPNOTE_CONVEYOR_H
#include "Equipment.h"

class Conveyor : Equipment {
public:
    void printInfo() const override;
    std::string getType() const override;
    Conveyor(const std::string &,
                    const std::string &,
                            const std::string&,
                                    const std::string& ,int,bool, int);

    int belt_lengthM() const;

    void set_belt_lengthM(int belt_l);

private:
    int conveyorLengthM;

};

#endif //TPNOTE_CONVEYOR_H
