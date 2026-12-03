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
//		void Nhap() {
//			cout << "Nhap ho ten: ";
//			getline(cin, HoTen);
//			cout << "Gioi tinh: ";
//			cin >> GioiTinh;
//			cout << "Nam sinh: ";
//			cin >> NamSinh;
//		}
//		void Xuat() {
//			cout << HoTen << " " << GioiTinh
//			<< " " << NamSinh;
//		}
		~CanBo(){
		}
		int Tuoi() {
			return 2026 - NamSinh;
		}
		bool NghiHuu() {
			
		}
		float Luong(){
			
		}
		friend istream& operator>>(istream &in, CanBo &a);
		friend ostream& operator<<(ostream &out, const CanBo &a);
};

istream& operator>>(istream &in, CanBo &a) {
	cin.ignore();
	cout << "Nhap ho ten: ";
	getline(cin, a.HoTen);
	cout << "Gioi tinh: ";
	cin >> a.GioiTinh;
	cout << "Nam sinh: ";
	cin >> a.NamSinh;
	return in;
}

ostream& operator<<(ostream &out, const CanBo &a) {
	cout << a.HoTen << " " << a.GioiTinh 
	<< " " << a.NamSinh;
	return out;
}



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
		//	CanBo::Nhap();
			cout << "Nhap don vi: ";
			cin.ignore();
			getline(cin, DonVi);
			cout << "Nhap he so luong: ";
			cin >> HSLuong;
		}
		void Xuat() {
			//CanBo::Xuat();
			cout << DonVi << " " << HSLuong;
		}
		bool NghiHuu(){
		
		}
		double Luong() {
			
		}
		friend istream& operator>>(istream &in, BienChe &a);
		friend ostream& operator<<(ostream &out, const BienChe &a);
};

istream& operator>>(istream &in, BienChe &a) {
	CanBo &b = a;
	cin >> b;
	cout << "Nhap don vi: ";
	cin.ignore();
	getline(cin, a.DonVi);
	cout << "Nhap he so luong: ";
	cin >> a.HSLuong;
	return in;
}

ostream& operator<<(ostream &out, const BienChe &a) {
	const CanBo &b = a; 
	cout << b;
	cout << " " << a.DonVi << " " << a.HSLuong << endl;
	return out;
}

class HopDong: public CanBo{
	int NamCongTac, HeSoThamNien, MucLuong;
	public:
		HopDong() {
			
		}
		~HopDong(){
			
		}
		void Nhap() {
			cout << "Nam cong tac: ";
			cin >> NamCongTac;
			cout << "Nhap he tham nien: ";
			cin >> HeSoThamNien;
			cout << "MucLuong: ";
			cin >> MucLuong;
		}
		void Xuat() {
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
		friend istream& operator>>(istream &in, HopDong &a);
		friend ostream& operator<<(ostream &out, const HopDong &a);

};

istream& operator>>(istream &in, HopDong &a) {
	CanBo &b = a;
	cin >> b;
	cout << "Nam cong tac: ";
	cin >> a.NamCongTac;
	cout << "Nhap he tham nien: ";
	cin >> a.HeSoThamNien;
	cout << "MucLuong: ";
	cin >> a.MucLuong;
	return in;
}

ostream& operator<<(ostream &out, const HopDong &a) {
	const CanBo &b = a; 
	cout << b;
	cout << a.NamCongTac << " " << a.HeSoThamNien << " " << a.MucLuong;
	return out;
}

int main() {
	int n;
	cout << "Nhap so luong bien che: "; 
	cin >> n;
	CanBo *A[n];
	
	for (int i = 0; i < n; i++) {
		cout << "Chon (1)-Bien che hoac (2)-Hop dong: ";
		int choice; cin >> choice;	
		if (choice == 1) {
			BienChe a;
			cin >> a;
			A[i] = &a;
		}
		else {
			HopDong a;
			cin >> a;
			A[i] = &a;
		}
	}
	
	for (int i = 0; i < n; i++) {
		if (dynamic_cast<BienChe*>(A[i]) != NULL) {
			BienChe *c = A[i];
			BienChe *p = dynamic_cast<BienChe&>(A[i]);
			cout << *c;
		}
		else {
			HopDong *p = dynamic_cast<HopDong>(*A[i]);
			cout << *p;
		}
	}
	
	
	
	
	
//	BienChe A[n];
//	for (int i = 0; i < n; i++) {
//		cin >> A[i];
//	}
//	for (int i = 0; i < n; i++) {
//		cout << A[i];
//	}

	
	
	
	
	
	
//	BienChe b;
//	cin >> b;
//	cout << b;
//	HopDong c;
//	cin >> c;
//	cout << c;
//	BienChe *c;
//	CanBo *d;
//	d = &b;
//	c = &b; 
//	c -> Nhap();
//	(*c).Xuat();
//	cout <<	d -> Tuoi();
//	b.Nhap();
//	b.Xuat();
}
