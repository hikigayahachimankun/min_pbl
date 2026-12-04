#pragma once
#include "NhomPBL.h"

class NhomNghienCuu : public NhomPBL{
    public:
        NhomNghienCuu(const std::string& = "", const std::string& = "");
        ~NhomNghienCuu();
        int slotmax() override;
        bool check(const SV&) override;
};