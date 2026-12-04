#pragma once
#include "NhomPBL.h"

class NhomNghienCuu : public NhomPBL{
    public:
        NhomNghienCuu();
        ~NhomNghienCuu();
        int slotmax() override;
        bool check(const SV&) override;
};