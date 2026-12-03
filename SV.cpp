#include "SV.h"

SV::SV(std::string MSSV, std::string HoTen, double diemTB, bool statusOOP){
    this->MSSV = MSSV;
    this->HoTen = HoTen;
    this->diemTB = diemTB;
    this->statusOOP = statusOOP;
}
SV::~SV(){}