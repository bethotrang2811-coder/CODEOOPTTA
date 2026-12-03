#include <iostream>
using namespace std;

class VanDon{
	int maVD;
	string nguoiNhan;
	double khoiLuong, quangDuong;
	public:
		VanDon(int maVD, string nguoiNhan, double khoiLuong, double quangDuong): 
		maVD(maVD), nguoiNhan(nguoiNhan), khoiLuong(khoiLuong), quangDuong(quangDuong){
		}
		
		int getMaVD() {
			return maVD;
		}
		
		string getNguoiNhan() {
			return nguoiNhan;
		}
		
		double getKhoiLuong() const {
			return khoiLuong;
		}
		
		double getQuangDuong() const {
			return quangDuong;
		}
		
		virtual void cinVD() {
			cout << "Nhap ma: "; cin >> maVD;
			cin.ignore();
			cout << "Nhap ten: "; getline(cin, nguoiNhan);
			cout << "Nhap khoi luong: "; cin >> khoiLuong;
			cout << "Nhap quang duong: "; cin >> quangDuong;
			
		}
		
		virtual void coutVD() const {
			cout << "Ma: " << maVD << endl;
			cout << "Ten: " << nguoiNhan << endl;
			cout << "Khoi luong: " << khoiLuong << endl;
			cout << "Quang duong: " << quangDuong << endl;
		}

		bool operator<(VanDon &b) {
			return this -> khoiLuong < b.khoiLuong;
		}
		
		virtual double TinhCuoc() const = 0;
		
		friend istream& operator>>(istream &in, VanDon &a);
		friend ostream& operator<<(ostream &out, const VanDon &a);
};

istream& operator>>(istream &in, VanDon &a) {
	a.cinVD();
	return in;
}

ostream& operator<<(ostream &out, const VanDon &a) {
	a.coutVD();
	return out;
}


class GiaoNhanh: public VanDon{
	bool hoaToc;
	double phuPhi;
	public:
		GiaoNhanh(): VanDon(1, "", 1, 1), hoaToc(0), phuPhi(0){
		}
		virtual void cinVD() {
			VanDon::cinVD();
			cout << "Hoa toc: "; cin >> hoaToc;
			cout << "Phu phi: "; cin >> phuPhi;
		}
		
		virtual void coutVD() const {
			VanDon::coutVD();
			cout << "Hoa toc: " << hoaToc << endl;
			cout << "Phu phi: " << phuPhi << endl;
		}
		
		double TinhCuoc() const {
			double cuoc = 18000 + 10000*getKhoiLuong() + 2500*getQuangDuong() + phuPhi;
			if (hoaToc == 0) 
				return cuoc;
			else 
				return cuoc + 30000; 
		}
		
		friend istream& operator>>(istream &in, GiaoNhanh &a);
		friend ostream& operator<<(ostream &out, const GiaoNhanh &a);

};
	
istream& operator>>(istream &in, GiaoNhanh &a) {
	a.cinVD();
	return in;
}

ostream& operator<<(ostream &out, const GiaoNhanh &a) {
	a.coutVD();
	return out;
}


class GiaoTieuChuan: public VanDon{
	bool khachThanThiet;
	int soNgayDuKien;
	public:
		GiaoTieuChuan(): VanDon(1, "", 1, 1), khachThanThiet(0), soNgayDuKien(0){
		}
		virtual void cinVD() {
			VanDon::cinVD();
			cout << "Khach: "; cin >> khachThanThiet;
			cout << "So ngay: "; cin >> soNgayDuKien;
		}
		
		virtual void coutVD() const {
			VanDon::coutVD();
			cout << "Khach: " << khachThanThiet << endl;
			cout << "So ngay: " << soNgayDuKien << endl;
		}
		
		double TinhCuoc() const {
			double cuoc = 12000 + 7000*getKhoiLuong() + 1500*getQuangDuong();
			if (khachThanThiet == 1 && soNgayDuKien >= 3) 
				return cuoc*0.9;
			else 
				return cuoc; 
		}
		
		friend istream& operator>>(istream &in, GiaoTieuChuan &a);
		friend ostream& operator<<(ostream &out, const GiaoTieuChuan &a);

};
	
istream& operator>>(istream &in, GiaoTieuChuan &a) {
	a.cinVD();
	return in;
}

ostream& operator<<(ostream &out, const GiaoTieuChuan &a) {
	a.coutVD();
	return out;
}


int main() {
	int n; 
	cout << "Nhap n: ";
	cin >> n;
	
	VanDon **list = new VanDon*[n];
	
	for (int i = 0; i < n; i++) {
		int choice;
		cout << "Nhap 1 de chon giao nhanh hoac 2 de chon giao tieu chuan: ";
		cin >> choice;
		if (choice == 1) {
			list[i] = new GiaoNhanh();
			cin >> *(list[i]);
		}
		if (choice == 2) {
			list[i] = new GiaoTieuChuan();
			cin >> *(list[i]);
		}
	}
	cout << endl;
	for (int i = 0; i < n; i++) {
		cout << *(list[i]) << endl;
	}
	
	

	double min = list[0] -> TinhCuoc();	
	for (int i = 1; i < n; i++) {
		GiaoNhanh *p = dynamic_cast<GiaoNhanh*>(list[i]);
		if (p != NULL)
			if(p -> TinhCuoc() < min)
				min = p -> TinhCuoc();
	}
	for (int i = 0; i < n; i++) {
		GiaoNhanh *p = dynamic_cast<GiaoNhanh*>(list[i]);
		if (p != NULL)
			if(p -> TinhCuoc() == min)
				cout << *(list[i]) << endl;
	}

	
	VanDon *list2[n];
	int m = 0;
	
	for (int i = 0; i < n; i++) {
		GiaoTieuChuan *q = dynamic_cast<GiaoTieuChuan*>(list[i]);
		if (q != NULL) {
			(*list2[m]) = (*list[i]);
			m++;
		}
	}
	
	for (int i = 0; i < m; i++) {
		for (int j = i + 1; j < m; j++) {
			if (*list2[j] < *list2[i]) {
				VanDon *tg; 
				tg = list2[i];
				list2[i] = list2[j];
				list2[j] = tg;
			}
		}
	}
	for (int i = 0; i < m; i++) {
		cout << *(list2[i]) << endl;
	}
}
