#include <iostream>
using namespace std;

class VLXD{
	string maVL, tenVL, xuatXu;
	double gia;
	double thanhTien;
	public:
		VLXD(): maVL("null"),tenVL("null"),xuatXu("china"), gia(0), thanhTien(0) {
		}
		VLXD(string maVL, string tenVL, string xuatXu, double gia, double thanhTien): 
		maVL(maVL),tenVL(tenVL),xuatXu(xuatXu), gia(gia),thanhTien(thanhTien) {
		}
		string getMaVL() {
			return maVL;
		}
		string getTenVL() {
			return tenVL;
		}
		string getXuatXu() {
			return xuatXu;
		}
		double getGia() {
			return gia;
		}
		double getThanhTien() {
			return thanhTien;
		}
		void setMaVL(string maVL) {
			this -> maVL = maVL;
		}
		void setTenVL(string tenVL) {
			this -> tenVL = tenVL;
		}
		void setXuatXu(string xuatXu) {
			this -> xuatXu = xuatXu;
		}
		void setGia(double Gia) {
			this -> gia = gia;
		}
		void setThanhTien(double thanhTien) {
			this -> thanhTien = thanhTien;
		}
		
		virtual void cinVL() {
			cin.ignore();
			cout << "Nhap ma vat lieu: "; getline(cin, maVL);
			cout << "Nhap ten vat lieu: "; getline(cin, tenVL);
			cout << "Nhap xuat xu vat lieu: "; getline(cin, xuatXu);
			cout << "Nhap gia vat lieu: "; cin >> gia;
			thanhTien = 0;
		}
		
		virtual void coutVL() {
			cout << "Ma vat lieu: " << maVL << endl;
			cout << "Ten vat lieu: " << tenVL << endl;
			cout << "Xuat xu vat lieu: " << xuatXu << endl;
			cout << "Gia vat lieu: " << gia << endl;
			cout << "Thanh Tien: " << thanhTien << endl;
		}
		
		VLXD operator+(VLXD VL) {
			VLXD kq;
			kq.thanhTien = thanhTien + VL.thanhTien;
			return kq;
		}
		
		~VLXD(){
		}
};

class GACH: public VLXD{
	int soLuong;
	public:
		GACH(): VLXD(), soLuong(0) {
		}
		GACH(int soLuong): VLXD(), soLuong(soLuong) {
		}
		
		int getSoLuong() {
			return soLuong;
		}
		void setSoLuong(int soLuong) {
			this -> soLuong = soLuong;
		}
		
		void cinVL() {
			VLXD::cinVL();
			cin.ignore();
			cout << "Nhap so luong gach: "; cin >> soLuong;
			double a = soLuong*1.0*getGia();
			setThanhTien(a);
		}
		
		virtual void coutVL() {
			VLXD::coutVL();
			cout << "So luong gach: " << soLuong << endl;
		}

		~GACH(){
		}
};

class XIMANG: public VLXD{
	double khoiLuong;
	public:
		XIMANG(): VLXD(), khoiLuong(0) {
		}
		XIMANG(double khoiLuong): VLXD(), khoiLuong(khoiLuong) {
		}
		
		double getKhoiLuong() {
			return khoiLuong;
		}
		void setKhoiLuong(double khoiLuong) {
			this -> khoiLuong = khoiLuong;
		}
		
		void cinVL() {
			VLXD::cinVL();
			cin.ignore();
			cout << "Nhap khoi luong xi mang: "; cin >> khoiLuong;
			double a = khoiLuong*getGia();
			setThanhTien(a);
		}
		
		virtual void coutVL() {
			VLXD::coutVL();
			cout << "Khoi luong xi mang: " << khoiLuong << endl;
		}

		~XIMANG(){
		}
};

int main() {
	int n; 
	cout << "Nhap so luong vat lieu xay dung: "; cin >> n;
	VLXD *ds[n];
	for (int i = 0; i < n; i++) {
		int choice;
		cout << "Nhap 1 de chon gach hoac 2 de chon xi mang: "; cin >> choice;
		if (choice == 1) {
			ds[i] = new GACH();
			(*ds[i]).cinVL();
		}
		else if (choice == 2) {
			ds[i] = new XIMANG();
			(*ds[i]).cinVL();
		}
	}
	for (int i = 0; i < n; i++) {
		cout << endl;
		(*ds[i]).coutVL();
		cout << endl;
	}
	
	VLXD sum;
	for (int i = 0; i < n; i++) {
		sum = *ds[i] + sum;
	}

	cout << "Tong thanh tien: " << sum.getThanhTien();
	
	//liet ke cac vien gach co so luong lon hon 10 
	//hoac cac xi mang co khoi luon lon hon 100
	
	
	for (int i = 0; i < n; i++) {
		GACH *p = dynamic_cast<GACH*>(ds[i]);
		if (p != NULL) {
			if (p -> getSoLuong() > 10) {
				(*ds[i]).coutVL();
			}
		}	
		else {
			XIMANG *p = dynamic_cast<XIMANG*>(ds[i]);
			if (p -> getKhoiLuong() > 100) {
				(*ds[i]).coutVL();
			}
		}
			
	}
}
