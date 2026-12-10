//
// Created by Vlado on 10/12/2026.
//

#ifndef TPNOTE_COMPRESSOR_H
#define TPNOTE_COMPRESSOR_H
#include <string>

#include "Equipment.h"

class Compressor : Equipment {
public:
    void printInfo() const override;
    std::string getType() const override;
    Compressor(const std::string &,
                    const std::string &,
                            const std::string&,
                                    const std::string& ,int,bool, int);

    int stage_count() const;

    void set_stage_count(int impeller_count);

private:
    int stageCount;

};

#endif //TPNOTE_COMPRESSOR_H
