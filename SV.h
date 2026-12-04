#include <iostream>
#include <string>
class SV{
    std::string MSSV;
    std::string HoTen;
    double diemTB;
    bool statusOOP;
    public:
        SV(std::string = NULL, std::string = NULL, double = 0, bool = false);
        ~SV();
        std::string getMSSV() const;
        bool getStatusOOP() const;
        double getDiemTB() const;
};