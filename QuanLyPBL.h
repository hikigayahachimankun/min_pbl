#pragma once
#include <iostream>
#include "SV.h"
#include "DanhSach.h"
#include "NhomPBL.h"
#include "NhomUngDung.h"
#include "NhomNghienCuu.h"

class QL{
    DanhSach<SV> DSSV;
    DanhSach<NhomPBL*> DSNhom;
    public:
        QL();
        ~QL();
        void addSV(const SV&);
        void addNhom(const std::string&, const std::string&, const int&);
        void dangky(const SV&);
};