#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct SinhVien {
    string hoten;
    string ngaysinh;
    string gioitinh;
    float diemtb;
};

void nhapThongTin(SinhVien &sv) {
    cout << "Nhap ho ten: ";
    cin.ignore();
    getline(cin, sv.hoten);
    cout << "Nhap ngay sinh (dd/mm/yyyy): ";
    getline(cin, sv.ngaysinh);
    cout << "Nhap gioi tinh: ";
    getline(cin, sv.gioitinh);
    cout << "Nhap diem trung binh: ";
    cin >> sv.diemtb;
}

void hienThiDanhSach(const vector<SinhVien> &ds) {
    cout << "-----------------------------------------------------------\n";
    cout << "Ho ten\t\tNgay sinh\tGioi tinh\tDiem TB\n";
    cout << "-----------------------------------------------------------\n";
    for (int i = 0; i < ds.size(); i++) {
        cout << ds[i].hoten << "\t" 
             << ds[i].ngaysinh << "\t" 
             << ds[i].gioitinh << "\t\t" 
             << ds[i].diemtb << "\n";
    }
    cout << "-----------------------------------------------------------\n";
}

void themSinhVien(vector<SinhVien> &ds) {
    SinhVien sv;
    nhapThongTin(sv);
    ds.push_back(sv);
}

void xoaSinhVien(vector<SinhVien> &ds) {
    string ten;
    cin.ignore();
    cout << "Nhap ten sinh vien can xoa: ";
    getline(cin, ten);

    for (int i = 0; i < ds.size(); i++) {
        if (ds[i].hoten == ten) {
            ds.erase(ds.begin() + i);
            cout << "Da xoa sinh vien!\n";
            return;
        }
    }
    cout << "Khong tim thay sinh vien!\n";
}

void suaSinhVien(vector<SinhVien> &ds) {
    string ten;
    cin.ignore();
    cout << "Nhap ten sinh vien can sua: ";
    getline(cin, ten);

    for (int i = 0; i < ds.size(); i++) {
        if (ds[i].hoten == ten) {
            cout << "Nhap thong tin moi:\n";
            nhapThongTin(ds[i]);
            cout << "Da sua thong tin!\n";
            return;
        }
    }
    cout << "Khong tim thay sinh vien!\n";
}

void timKiemSinhVien(vector<SinhVien> &ds) {
    int chon;
    cout << "1. Tim theo ten\n";
    cout << "2. Tim theo khoang diem\n";
    cout << "Chon: ";
    cin >> chon;

    if (chon == 1) {
        string ten;
        cin.ignore();
        cout << "Nhap ten can tim: ";
        getline(cin, ten);
        for (int i = 0; i < ds.size(); i++) {
            if (ds[i].hoten == ten) {
                cout << "Tim thay: " << ds[i].hoten << " - " << ds[i].diemtb << "\n";
                return;
            }
        }
        cout << "Khong tim thay sinh vien!\n";
    } else if (chon == 2) {
        float minD, maxD;
        cout << "Nhap diem min: ";
        cin >> minD;
        cout << "Nhap diem max: ";
        cin >> maxD;
        for (int i = 0; i < ds.size(); i++) {
            if (ds[i].diemtb >= minD && ds[i].diemtb <= maxD) {
                cout << ds[i].hoten << " - " << ds[i].diemtb << "\n";
            }
        }
    } else {
        cout << "Lua chon khong hop le!\n";
    }
}

void sapXepTheoDiem(vector<SinhVien> &ds) {
    for (int i = 0; i < ds.size() - 1; i++) {
        for (int j = 0; j < ds.size() - i - 1; j++) {
            if (ds[j].diemtb < ds[j + 1].diemtb) {
                SinhVien temp = ds[j];
                ds[j] = ds[j + 1];
                ds[j + 1] = temp;
            }
        }
    }
    cout << "Da sap xep theo diem giam dan!\n";
}

void sapXepTheoTen(vector<SinhVien> &ds) {
    for (int i = 0; i < ds.size() - 1; i++) {
        for (int j = i + 1; j < ds.size(); j++) {
            if (ds[i].hoten > ds[j].hoten) {
                SinhVien temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }
    cout << "Da sap xep theo ten A-Z!\n";
}

int main() {
    vector<SinhVien> ds;
    int chon;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Them sinh vien\n";
        cout << "2. Hien thi danh sach\n";
        cout << "3. Xoa sinh vien\n";
        cout << "4. Sua thong tin\n";
        cout << "5. Tim kiem sinh vien\n";
        cout << "6. Sap xep theo diem giam dan\n";
        cout << "7. Sap xep theo ten A-Z\n";
        cout << "0. Thoat\n";
        cout << "================\n";
        cout << "Chon: ";
        cin >> chon;

        switch (chon) {
            case 1:
                themSinhVien(ds);
                break;
            case 2:
                hienThiDanhSach(ds);
                break;
            case 3:
                xoaSinhVien(ds);
                break;
            case 4:
                suaSinhVien(ds);
                break;
            case 5:
                timKiemSinhVien(ds);
                break;
            case 6:
                sapXepTheoDiem(ds);
                break;
            case 7:
                sapXepTheoTen(ds);
                break;
            case 0:
                cout << "Tam biet!\n";
                break;
            default:
                cout << "Lua chon khong hop le!\n";
        }
    } while (chon != 0);

    return 0;
}

