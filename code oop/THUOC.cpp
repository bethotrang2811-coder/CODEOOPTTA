#include <iostream> 
using namespace std;

class THUOC{
	string maThuoc, tenThuoc, hangThuoc;
	double gia;
	public:
		THUOC(): maThuoc(""), tenThuoc(""), hangThuoc(""), gia(0) {
//			maThuoc = "";
//			tenThuoc = "";
//			hangThuoc = "";
//			gia = 0;
		}
		
		THUOC(string maThuoc, string tenThuoc, string hangThuoc, double gia):
		maThuoc(maThuoc), tenThuoc(tenThuoc), hangThuoc(hangThuoc), gia(gia) {
//			this -> maThuoc = maThuoc;
//			this ->	tenThuoc = tenThuoc;
//			this -> hangThuoc = hangThuoc;
//			this -> gia = gia;
		}
		
		string getMaThuoc() {
			return maThuoc;
		}
		
		string getTenThuoc() {
			return tenThuoc;
		}
		
		string getHangThuoc() {
			return hangThuoc;
		}
		
		double getGia() {
			return gia;
		}
		
		void setMaThuoc(string maThuoc) {
			this -> maThuoc = maThuoc; 
		}
		
		void setTenThuoc(string TenThuoc) {
			this -> tenThuoc = tenThuoc; 
		}
		
		void setHangThuoc(string hangThuoc) {
			this -> hangThuoc = hangThuoc; 
		}
		void setGia(double gia) {
			this -> gia = gia; 
		}
		virtual void cinT() {
		//	cin >> int double
			cin.ignore();
			cout << "Nhap ma thuoc: "; getline(cin, maThuoc);
			cout << "Nhap ten thuoc: "; getline(cin, tenThuoc);
			cout << "Nhap hang thuoc: "; getline(cin, hangThuoc);
			cout << "Nhap gia thuoc: "; cin >> gia;
		}
		
		virtual void coutT() {
			cout << "Ma thuoc: " << maThuoc << endl;
			cout << "Ten thuoc: " << tenThuoc << endl;
			cout << "Hang thuoc: " << hangThuoc << endl;
			cout << "Gia thuoc: " << gia << endl;
		}
		
		bool operator==(THUOC &a) {
			return this -> maThuoc == a.maThuoc;
		}
		
//		bool operator==(THUOC &a, THUOC &b) {
//			return b.maThuoc == a.maThuoc;      // ra ngoai lop thi khong con doi tuong mac dinh this nua
//		}
};

class THUOCBO: public THUOC{
	string congDung;
	public:
		THUOCBO(): THUOC(){
		}
		
		THUOCBO(string maThuoc, string tenThuoc, string hangThuoc, double gia, string congDung):
		THUOC(maThuoc, tenThuoc, hangThuoc, gia), congDung(congDung) {
		}
		
		string getCongDung() {
			return congDung;
		}
		
		void setCongDung(string congDung) {
			this -> congDung = congDung;
		}
		
		void cinT() {
			THUOC::cinT();
			cin.ignore();
			cout << "Nhap cong dung: "; getline(cin, congDung);
		}
		
		void coutT() {
			THUOC::coutT();
			cout << "Cong dung: " << congDung << endl;
		}
	
};

class KHANGSINH: public THUOC{
	double hamLuongSuDung;
	public:
		KHANGSINH(): THUOC(){
		}
		
		KHANGSINH(string maThuoc, string tenThuoc, string hangThuoc, double gia, double hamLuongSuDung):
		THUOC(maThuoc, tenThuoc, hangThuoc, gia), hamLuongSuDung(hamLuongSuDung) {
		}
		
		double getHamLuongSuDung() {
			return hamLuongSuDung;
		}
		
		void setHamLuongSuDung(double hamLuongSuDung) {
			this -> hamLuongSuDung = hamLuongSuDung;
		}
		
		void cinT() {
			THUOC::cinT();
			cout << "Nhap ham luong su dung: "; cin >> hamLuongSuDung;
		}
		
		void coutT() {
			THUOC::coutT();
			cout << "Ham luong su dung: " << hamLuongSuDung << endl;
		}
	
};

int main() {
	int n;
	
	do {
		cout << "N: ";
		cin >> n;
	}
	while (n <= 0 || n >= 10);
	
	THUOC *list[n];
	
	int choice;
	
	for (int i = 0; i < n; i++) {
		cout << "Nhap 36 de chon thuoc bo hoac 67 de chon khang sinh: ";
		cin >> choice;
		if (choice == 36) {
			list[i] = new THUOCBO();
			list[i] -> cinT();
		}
		if (choice == 67) {
			list[i] = new KHANGSINH();
			list[i] -> cinT();
		}
	} 
	
	for (int i = 0; i < n; i++) {
		list[i] -> coutT(); 
		cout << endl;
 	}
 	

 	cout << "Nhap 36 de chon thuoc bo hoac 67 de chon khang sinh: ";
		cin >> choice;
		if (choice == 36) {
			list[n] = new THUOCBO();
			list[n] -> cinT();
		}
		if (choice == 67) {
			list[n] = new KHANGSINH();
			list[n] -> cinT();
		}
 	int j = 0;
 	for (int i = 0; i < n; i++) {
 		if (*list[n] == *list[i]) {
 			j++;
 			cout << "Thuoc nay co trong danh sach !!!";
 			break;
 		}
	}
	
 	if (j == 0) cout << "Thuoc nay khong trong danh sach !!!";

}

