#pragma once
#include <iostream>
#include <string>
#include "SV.h"
#include "DanhSach.h"
class NhomPBL{
    protected:
        std::string MaNhom;
        std::string TenDT;
        DanhSach<std::string> DSMSSV();
        public:
        NhomPBL(std::string = "", std::string = "");
        ~NhomPBL();
        virtual std::string getMaNhom();
        virtual std::string getTenDT();
};