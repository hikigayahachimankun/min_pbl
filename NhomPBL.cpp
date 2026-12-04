#include "NhomPBL.h"
NhomPBL::NhomPBL(const std::string& MaNhom, const std::string& TenDT) : MaNhom(MaNhom), TenDT(TenDT){}
NhomPBL::~NhomPBL(){
}
std::string NhomPBL::getMaNhom(){
    return this->MaNhom;
}
std::string NhomPBL::getTenDT(){
    return this->TenDT;
}