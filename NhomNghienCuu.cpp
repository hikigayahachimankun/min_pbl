#pragma once
#include "NhomNghienCuu.h"

NhomNghienCuu::NhomNghienCuu(){}
NhomNghienCuu::~NhomNghienCuu(){}
int NhomNghienCuu::slotmax() {
    return 3;
}
bool NhomNghienCuu::check(const SV& a) {
    return (a.getStatusOOP() && (a.getDiemTB() >= 3.00));
}