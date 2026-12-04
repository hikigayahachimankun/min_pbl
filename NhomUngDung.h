#pragma once
#include "NhomPBL.h"

class NhomUngDung : public NhomPBL{
    public:
        NhomUngDung();
        ~NhomUngDung();
        int slotmax() override;
        bool check(const SV&) override;
};