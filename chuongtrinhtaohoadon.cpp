#include <iostream>
#include <string>

using namespace std;

class Kh {
private:
    string hoten;
    string sdt;
    string diachi;

public:
    Kh();
    void nhap();
    void In();
};

Kh::Kh() {
    hoten = "";
    sdt = "";
    diachi = "";
}

void Kh::nhap() {
    cout << "Nhap ho ten: ";
    cin >> hoten;
    cout << "Nhap sdt: ";
    cin >> sdt;
    cout << "Nhap dia chi: ";
    cin >> diachi;
}

void Kh::In() {
    cout << "Ho ten: " << hoten ;
    cout << " sdt: " << sdt ;
    cout << " dia chi: " << diachi << endl;
}

class ChuCH {
private:
    string hoten;
    string sdt;
    string diachi;
    string Tenchu;
    string Masothue;

public:
    ChuCH();
    void nhap();
    void In();
};

ChuCH::ChuCH() {
    hoten = "";
    sdt = "";
    diachi = "";
    Tenchu = "";
    Masothue = "";
}

void ChuCH::nhap() {
    cout << "Nhap ten cua hang: ";
    cin >> hoten;
    cout << "Nhap sdt: ";
    cin >> sdt;
    cout << "Nhap dia chi: ";
    cin >> diachi;
    cout << "Nhap ten chu cua hang: ";
    cin >> Tenchu;
    cout << "Nhap ma so thue: ";
    cin >> Masothue;
}

void ChuCH::In() {
    cout << "Ho ten: " << hoten;
    cout << " sdt: " << sdt;
    cout << " dia chi: " << diachi;
    cout << " ten chu cua hang: " << Tenchu;
    cout << " ma so thue: " << Masothue << endl;
}

class Mathang {
private:
    string tenmathang;
    int sl;
    int dg;
    string curr;

public:
    Mathang();
    void nhap();
    void In();
    int ThanhTien() {
    	
        return dg * sl;
    }
    friend class Hoadon;
    
};

Mathang::Mathang() {
    tenmathang = "";
    sl = 0;
    dg = 0;
    curr = "";
}

void Mathang::nhap() {
    cout << "Nhap ten mh: ";
    cin >> tenmathang;
    cout << "Nhap so luong: ";
    cin >> sl;
    cout << "Nhap don gia: ";
    cin >> dg;
    cout << "Nhap don vi tinh: ";
    cin >> curr;
}

void Mathang::In() {
    cout << "Mat hang: " << tenmathang;
    cout << " So luong: " << sl ;
    cout << " Don gia: " << dg ;
    cout << " Don vi tinh: " << curr ;
    cout << " Thanh tien: " << ThanhTien() << endl;
}

class Hoadon {
private:
    ChuCH x;
    Kh y;
    int SoMH;
    Mathang* a;
    

public:
    Hoadon();
    void nhap();
    void In();
    int TinhTong();
    void sort();
};

Hoadon::Hoadon() {
    SoMH = 0;
    
    a = NULL;
}

void Hoadon::sort(){
	for (int i = 0; i < SoMH - 1; i++) {
        for (int j = i + 1; j < SoMH; j++) {
            if (a[i].tenmathang > a[j].tenmathang) {
                Mathang temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
	/*std::sort(a, a + SoMH, [](const Mathang& m1, const Mathang& m2) {
        return m1.tenmathang < m2.tenmathang;
    });*/
}

void Hoadon::nhap() {
    cout << "CUA HANG:" << endl;
    x.nhap();
    cout << "KHACH HANG:" << endl;
    y.nhap();
    cout << "SO LUONG MAT HANG: ";
    cin >> SoMH;

    a = new Mathang[SoMH];
    for (int i = 0; i < SoMH; i++) {
        a[i].nhap();
    }
}

void Hoadon::In() {
    cout << "--THONG TIN CUA HANG--" << endl;
    x.In();
    cout << "--THONG TIN KHACH HANG--" << endl;
    y.In();
    cout << "--SO MAT HANG: " << SoMH << " --" << endl;
    for (int i = 0; i < SoMH; i++) {
        a[i].In();
        
    }
    cout << "TONG: " << TinhTong() << endl;
    
}

int Hoadon::TinhTong(){
	int TongTien = 0;
	for (int i = 0; i < SoMH; i++) {
        
        TongTien += a[i].ThanhTien();
    }
	return TongTien;
}

int main() {
    Hoadon hd;
    hd.nhap();
    hd.sort();
    cout << "!!hoa don!!" << endl;
    hd.In();
    
    return 0;
}
