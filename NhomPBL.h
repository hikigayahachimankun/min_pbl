#pragma once
#include <iostream>
#include <string>
#include "SV.h"
#include "DanhSach.h"
class NhomPBL{
    protected:
        std::string MaNhom;
        std::string TenDT;
        DanhSach<std::string> DSMSSV;
        public:
            NhomPBL(const std::string& = "", const std::string& = "");
            virtual ~NhomPBL();
            std::string getMaNhom();
            std::string getTenDT();
            virtual bool check(const SV&) = 0;
            virtual int slotmax() = 0; 
};