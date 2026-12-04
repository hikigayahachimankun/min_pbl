#pragma once
#include "NhomPBL.h"

class NhomUngDung : public NhomPBL{
    public:
        NhomUngDung(const std::string& = "", const std::string& = "");
        ~NhomUngDung();
        int slotmax() override;
        bool check(const SV&) override;
};