#pragma once
#include "NhomUngDung.h"

NhomUngDung::NhomUngDung(const std::string& MaNhom, const std::string& TenDT) : NhomPBL(MaNhom, TenDT){
}
NhomUngDung::~NhomUngDung(){}
int NhomUngDung::slotmax() {
    return 4;
}
bool NhomUngDung::check(const SV& a) {
    return a.getStatusOOP();
}