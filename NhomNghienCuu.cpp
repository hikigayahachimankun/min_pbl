#pragma once
#include "NhomNghienCuu.h"

NhomNghienCuu::NhomNghienCuu(const std::string& MaNhom, const std::string& TenDT) : NhomPBL(MaNhom, TenDT){}
NhomNghienCuu::~NhomNghienCuu(){}
int NhomNghienCuu::slotmax() {
    return 3;
}
bool NhomNghienCuu::check(const SV& a) {
    return (a.getStatusOOP() && (a.getDiemTB() >= 3.00));
}