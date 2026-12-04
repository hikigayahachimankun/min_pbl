#include "SV.h"

SV::SV(std::string MSSV, std::string HoTen, double diemTB, bool statusOOP){
    this->MSSV = MSSV;
    this->HoTen = HoTen;
    this->diemTB = diemTB;
    this->statusOOP = statusOOP;
}
SV::~SV(){}
std::string SV::getMSSV() const{
    return this->MSSV;
}
bool SV::getStatusOOP() const{
    return this->statusOOP;
}
double SV::getDiemTB() const{
    return this->diemTB;
}
