#include "QuanLyPBL.h"
QL::QL(){
}
QL::~QL(){
    for(int i = 0; i < DSNhom.size(); i++){
        delete DSNhom[i];
    }
}
void QL::addSV(const SV& a){
    for(int i = 0; i < DSSV.size(); i++){
        if(DSSV[i].getMSSV() == a.getMSSV()) throw "da ton tai sinh vien";
    }
    DSSV.push(a);
}
void QL::addNhom(const std::string& MaNhom, const std::string& TenDT, const int& loai){
    if(loai == 0){
        for(int i = 0; i < DSNhom.size(); i++){
            if(DSNhom[i]->getMaNhom() == MaNhom) throw "da ton tai sinh vien";
        };
        DSNhom.push(new NhomUngDung(MaNhom, TenDT));
    }
    else if(loai == 1){
        for(int i = 0; i < DSNhom.size(); i++){
            if(DSNhom[i]->getMaNhom() == MaNhom) throw "da ton tai sinh vien";
        };
        DSNhom.push(new NhomNghienCuu(MaNhom,TenDT));
    }

}