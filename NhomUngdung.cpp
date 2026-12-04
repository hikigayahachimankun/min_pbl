#pragma once
#include "NhomUngDung.h"

NhomUngDung::NhomUngDung(){}
NhomUngDung::~NhomUngDung(){}
int NhomUngDung::slotmax() {
    return 4;
}
bool NhomUngDung::check(const SV& a) {
    return a.getStatusOOP();
}