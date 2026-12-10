//
// Created by Vlado on 10/12/2026.
//

#ifndef TPNOTE_UNCATALOGEDEQUIPMENT_H
#define TPNOTE_UNCATALOGEDEQUIPMENT_H
#include <string>

#include "Equipment.h"

class UncatalogedEquipment : Equipment {
public:
    std::string getType() const override;
};

#endif //TPNOTE_UNCATALOGEDEQUIPMENT_H
