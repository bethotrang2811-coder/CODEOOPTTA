#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

class CanBo{
	string HoTen;
	bool GioiTinh;
	int NamSinh;
	public:
		CanBo(){
			HoTen = "";
			GioiTinh = false;
			NamSinh = 0;
		}
		CanBo(string HoTen, 
		bool GioiTinh, int NamSinh) {
			this -> HoTen = HoTen;
			this -> GioiTinh = GioiTinh;
			this -> NamSinh = NamSinh;
		}
		virtual void Nhap() {
			cout << "Nhap ho ten: ";
			getline(cin, HoTen);
			cout << "Gioi tinh: ";
			cin >> GioiTinh;
			cout << "Nam sinh: ";
			cin >> NamSinh;
		}
		virtual void Xuat() {
			cout << HoTen << " " << GioiTinh
			<< " " << NamSinh;
		}
		~CanBo(){
		}
		int Tuoi() {
			return 2026 - NamSinh;
		}
	
};

class BienChe: public CanBo {
	string DonVi;
	double HSLuong;
	public:
		BienChe():CanBo("a", 1, 2077)
		,DonVi("a"), HSLuong(1.2) {
//			DonVi = "aa";
//			HSLuong = 3.6;
		}
		BienChe(string ID, bool GioiTinh, 
		int NamSinh,string DonVi, 
		double HSLuong):CanBo(ID, GioiTinh, NamSinh)
		,DonVi(DonVi), HSLuong(HSLuong) {
			//this -> ...
			//...
		}
		void Nhap() {
			CanBo::Nhap();
			cout << "Nhap don vi: ";
			cin.ignore();
			getline(cin, DonVi);
			cout << "Nhap he so luong: ";
			cin >> HSLuong;
		}
		void Xuat() {
			CanBo::Xuat();
			cout << " "<< DonVi << " " << HSLuong;
		}
		bool NghiHuu(){
		
		}
		double Luong() {
			
		}
};


class HopDong: public CanBo{
	int NamCongTac, HeSoThamNien, MucLuong;
	public:
		HopDong() {
			
		}
		~HopDong(){
			
		}
		void Nhap() {
			CanBo::Nhap();
			cout << "Nam cong tac: ";
			cin >> NamCongTac;
			cout << "Nhap he tham nien: ";
			cin >> HeSoThamNien;
			cout << "MucLuong: ";
			cin >> MucLuong;
		}
		void Xuat() {
			CanBo::Xuat();
			cout << NamCongTac << " " 
			<< HeSoThamNien << " " 
			<< MucLuong;
		}
		bool NghiHuu() {
			return NamCongTac >= 35;
		}
		double Luong() {
			if (NghiHuu()) 
				return 0;
			return MucLuong * HeSoThamNien;
		}
};


int main() {
//	CanBo *a = new BienChe();
//	a -> Nhap();
//	a -> Xuat();
//	HopDong *p = dynamic_cast<HopDong*>(a);	
//	if (p != NULL) p -> Xuat();
//	else cout << "Loi";

	int n;
	cout << "Nhap so luong bien che: "; 
	cin >> n;
	CanBo *A[n];
	
	for (int i = 0; i < n; i++) {
		cout << "Chon (1)-Bien che hoac (2)-Hop dong: ";
		int choice; cin >> choice;	
		if (choice == 1) {
			A[i] = new BienChe();
			A[i] -> Nhap();
		}
		else {
			A[i] = new HopDong();
			A[i] -> Nhap();
		}
	}
	
	for (int i = 0; i < n; i++) {
		A[i] -> Xuat();
	}
	
}
