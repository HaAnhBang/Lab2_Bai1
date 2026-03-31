#ifndef DATE_H
#define DATE_H

class Date {
private:
    int iNgay, iThang, iNam;

public:
    void Nhap(); // input ngày tháng
    void Xuat(); // output ngày tháng
    void NgayThangNamTiepTheo(); // hàm tìm ngày tiếp theo

    bool HopLe(); // kiểm tra hợp lệ
};

#endif
