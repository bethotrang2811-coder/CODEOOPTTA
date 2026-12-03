#include<iostream>
using namespace std;
	
class VanDon{
	int maVD;
	string nguoiNhan;
	double khoiLuong, quangDuong;
	public:
		VanDon(int maVD, string nguoiNhan, 
		double khoiLuong, double quangDuong): 
		maVD(maVD),	nguoiNhan(nguoiNhan), khoiLuong(khoiLuong),
		quangDuong(quangDuong) {
		}
		
		int getMaVD(){
			return maVD;
		}
		
		string getNguoiNhan(){
			return nguoiNhan;
		}
		
		double getKhoiLuong() const{
			return khoiLuong;
		}
		
		double getQuangDuong() const{
			return quangDuong;
		}
		
		void setMaVD(int maVD){
			this -> maVD = maVD;
		}
		
		void setNguoiNhan(string nguoiNhan){
			this -> nguoiNhan = nguoiNhan;
		}
		
		void setKhoiLuong(double khoiLuong){
			this -> khoiLuong = khoiLuong;
		}
		
		void setQuangDuong(int quangDuong){
			this -> quangDuong = quangDuong;
		}
		
		virtual void cinVD() {
			cout << "Nhap ma van don: "; cin >> maVD;
			cin.ignore();
			cout << "Nhap nguoi nhan: "; getline(cin, nguoiNhan);
			cout << "Nhap khoi luong: "; cin >> khoiLuong;
			cout << "Nhap quang duong: "; cin >> quangDuong;
		}
		
		virtual void coutVD() const {
			cout << "Ma van don: " << maVD << endl;
			cout << "Nguoi nhan: " << nguoiNhan << endl;
			cout << "Khoi luong: " << khoiLuong << endl;
			cout << "Quang duong: " << quangDuong << endl;
		}
		
		friend istream& operator>>(istream &in, VanDon &a);
		friend ostream& operator<<(ostream &out, const VanDon &a);
		
		bool operator<(VanDon &a) {
			return this -> khoiLuong < a.khoiLuong;
		}
		
		virtual double TinhCuoc() const = 0;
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
		GiaoNhanh(int maVD, string nguoiNhan, 
		double khoiLuong, double quangDuong): 
		VanDon(maVD, nguoiNhan, khoiLuong, quangDuong),
		hoaToc(0), phuPhi(1) {
		}
		void cinVD() {
			VanDon::cinVD();
			cout << "Hoa toc (Co nhap 1/Khong nhap 0): "; cin >> hoaToc;
			cout << "Nhap phu phi: "; cin >> phuPhi;
		}
		
		void coutVD() const {
			VanDon::coutVD();
			cout << "Hoa toc: "; 
			if (hoaToc == 1) cout << "Co" << endl;
			else cout << "Khong" << endl;
			cout << "Phu phi: " << phuPhi << endl;
		}
		
		friend istream& operator>>(istream &in, GiaoNhanh &a);
		friend ostream& operator<<(ostream &out, const GiaoNhanh &a);
		

	 	double TinhCuoc() const{
			double cuoc = 18000 + 10000*getKhoiLuong() + 2500*getQuangDuong() + phuPhi;
			if (hoaToc == 1) return cuoc + 30000;
			else return cuoc;
		}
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
		GiaoTieuChuan(int maVD, string nguoiNhan, 
		double khoiLuong, double quangDuong): 
		VanDon(maVD, nguoiNhan, khoiLuong, quangDuong),
		khachThanThiet(0), soNgayDuKien(1) {
		}
		void cinVD() {
			VanDon::cinVD();
			cout << "Khach than thiet (Co nhap 1/Khong nhap 0): "; cin >> khachThanThiet;
			cout << "Nhap so ngay du kien: "; cin >> soNgayDuKien;
		}
		
		void coutVD() const {
			VanDon::coutVD();
			cout << "Khach than thiet: "; 
			if (khachThanThiet == 1) cout << "Co" << endl;
			else cout << "Khong" << endl;
			cout << "soNgayDuKien: " << soNgayDuKien << endl;
		}
		
		friend istream& operator>>(istream &in, GiaoTieuChuan &a);
		friend ostream& operator<<(ostream &out, const GiaoTieuChuan &a);
		

		double TinhCuoc() const {
			double cuoc = 12000 + 7000*getKhoiLuong() + 1500*getQuangDuong();
			if (khachThanThiet == 1 && soNgayDuKien >= 3) return cuoc*90/100;
			else return cuoc;
		}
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
	cout << "Nhap n: "; cin >> n;
	VanDon **list = new VanDon*[n];
	for(int i = 0; i < n; i++) {
		int choice;
		cout << "Nhap 1 de chon giao nhanh hoac 2 de chon giao tieu chuan: ";
		cin >> choice;
		if (choice == 1) {
			list[i] = new GiaoNhanh(1, "1", 1, 1);
			cin >> *list[i];
		}
		else if (choice == 2) {
			list[i] = new GiaoTieuChuan(1, "1", 1, 1);
			cin >> *list[i];
		}
	}
	cout << endl;
	for (int i = 0; i < n; i++) {
		cout << *list[i] << endl;
	}


//	for (int i = 0; i < n; i++) {
//		GiaoNhanh *p = dynamic_cast<GiaoNhanh*>(list[i]);
//		if (p != NULL) {
//			double min = p -> TinhCuoc();
//			
//		}
//	}



}
