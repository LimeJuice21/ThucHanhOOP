#include <iostream>
#include <string>

using namespace std;

class NhanVien {
protected:
    string ten;
    string ma;
    double hsl;
    double phucap;

public:
    NhanVien();
    virtual ~NhanVien() {}
    virtual void nhap();
    virtual void in();
    virtual double tinhLuong();
};

NhanVien::NhanVien() {
    ten = "";
    ma = "";
    hsl = 0;
    phucap = 0;
}

void NhanVien::nhap() {
    cout << "Nhap ten: ";
    cin >> ten;
    cout << "Nhap ma: ";
    cin >> ma;
    cout << "Nhap he so luong: ";
    cin >> hsl;
    cout << "Nhap phu cap: ";
    cin >> phucap;
}

void NhanVien::in() {
    cout << "Ten: " << ten
         << " | Ma: " << ma
         << " | HSL: " << hsl
         << " | Phu cap: " << phucap
         << " | Luong: " << tinhLuong() << endl;
}

double NhanVien::tinhLuong() {
    return hsl * 2340 + phucap;
}

class CanBo : public NhanVien {
private:
    string chucvu;
    double pccv;

public:
    CanBo();
    void nhap();
    void in();
    double tinhLuong();
};

CanBo::CanBo() {
    chucvu = "";
    pccv = 0;
}

void CanBo::nhap() {
    NhanVien::nhap();
    cout << "Nhap chuc vu: ";
    cin >> chucvu;
    cout << "Nhap phu cap chuc vu: ";
    cin >> pccv;
}

void CanBo::in() {
    cout << "Ten: " << ten
         << " | Ma: " << ma
         << " | HSL: " << hsl
         << " | Phu cap: " << phucap
         << " | Chuc vu: " << chucvu
         << " | PC chuc vu: " << pccv
         << " | Luong: " << tinhLuong() << endl;
}

double CanBo::tinhLuong() {
    return hsl * 2340 + phucap + pccv;
}

int main() {
    NhanVien* a[100];
    int n;
    cout << "Nhap so luong nhan su: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        int chon;
        cout << "Nhap Nhan vien (chon 1), Can bo (chon 2): ";
        cin >> chon;
        if (chon == 1)
            a[i] = new NhanVien();
        else if (chon == 2)
            a[i] = new CanBo();
        else {
            cout << "Lua chon khong hop le, mac dinh nhap Nhan vien.\n";
            a[i] = new NhanVien();
        }
        a[i]->nhap();
    }

    cout << "\nDanh sach nhan su:\n";
    for (int i = 0; i < n; i++) {
        a[i]->in();
    }

    for (int i = 0; i < n; i++) {
        delete a[i];
    }

    return 0;
}
