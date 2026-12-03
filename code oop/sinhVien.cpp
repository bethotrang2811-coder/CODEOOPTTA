#include <iostream>
using namespace std;

class date{
	int ngay, thang, nam;
	public:
		date(): ngay(0), thang(0), nam(0) {
		}
		date(int ngay, int thang, int nam):ngay(ngay), thang(thang), nam(nam) {
		}
		void cindate() {
			cout << "Nhap ngay: "; cin >> ngay;
			cout << "Nhap thang: "; cin >> thang;
			cout << "Nhap nam: "; cin >> nam;
		}
		void coutdate() const{
			cout << ngay << "/" << thang << "/" << nam;
		}
	friend istream& operator>>(istream &in, date &a);
	friend ostream& operator<<(ostream &out, const date &a);
};
istream& operator>>(istream &in, date &a) {
	a.cindate();
	return in;
}
ostream& operator<<(ostream &out, const date &a) {
	a.coutdate();
	return out;
}

class SinhVien{
	string hoten;
	static int count;
	date BirthDay;
	int Toan, Van, Anh;
	public:
		
		SinhVien(string hoten, date BirthDay, int Toan, int Van, int Anh): hoten(hoten), BirthDay(BirthDay), Toan(Toan), Van(Van), Anh(Anh){	
			count++;		
		}
		string getHoten() {
			return hoten;
		}
		date getBirthDay() {
			return BirthDay;
		}
		int getToan() {
			return Toan;
		}
		int getVan() {
			return Van;
		}
		int getAnh() {
			return Anh;
		}
		void setHoten(string hoten){
			this -> hoten = hoten;
		} 
		void setBirthDay(date BirthDay){
			this -> BirthDay = BirthDay;
		} 
		void setToan(int Toan){
			this -> Toan = Toan;
		} 
		void setVan(int Van){
			this -> Van = Van;
		} 
		void setAnh(int Anh){
			this -> Anh = Anh;
		} 
		virtual void cinSV() {
			cin.ignore();
			cout << "Nhap ho ten: "; getline(cin, hoten);
			cout << "Nhap ngay sinh: "; cin >> BirthDay;
			cout << "Nhap diem toan: "; cin >> Toan;
			cout << "Nhap diem van: "; cin >> Van;
			cout << "Nhap diem anh: "; cin >> Anh;
		}
		void coutSV() const{
			cout << "Ho ten: " << hoten << endl;
			cout << "Ngay sinh: " << BirthDay << endl;
			cout << "Diem toan: " << Toan << endl;;
			cout << "Diem van: " << Van << endl;
			cout << "Diem anh: " << Anh << endl;
		}
		
		virtual double DTB() = 0;
		
		friend istream& operator>>(istream &in, SinhVien &a);
		friend ostream& operator>>(ostream &out, const SinhVien &a);
};		
istream& operator>>(istream &in, SinhVien &a) {
	a.cinSV();
	return in;
}

ostream& operator>>(ostream &out, const SinhVien &a) {
	a.coutSV();
	return out;
}

int SinhVien::count = 0;

class SVCNTT: public SinhVien{
	string KyNangDev;
	
	public:
		SVCNTT(): SinhVien("Nguyen Van A", date(1, 1, 2000),5 ,5 ,5), KyNangDev("C#") {
		}
		SVCNTT(string KyNangDev): SinhVien("Nguyen Van A", date(1, 1, 2000),5 ,5 ,5), KyNangDev(KyNangDev){
		}
		
		void cinSV() {
			SinhVien::cinSV();
			cout << "Nhap ky nang dev: "; cin >> KyNangDev;
		}
		void coutSV() const{
			SinhVien::coutSV();
			cout << "Ky nang dev: " << KyNangDev << endl;
		}
		
		double DTB() {
			return (getToan() * 2 + getVan() + getAnh())/4;
		}
		
		friend istream& operator>>(istream &in, SVCNTT &a);
		friend ostream& operator>>(ostream &out, const SVCNTT &a);
};		

istream& operator>>(istream &in, SVCNTT &a) {
	a.cinSV();
	return in;
}

ostream& operator>>(ostream &out, const SVCNTT &a) {
	a.coutSV();
	return out;
}

class SVKinhTe: public SinhVien{
	int LinhVuc;
	public:
		SVKinhTe(): SinhVien("Nguyen Van A", date(1, 1, 2000),5 ,5 ,5) , LinhVuc(1) {
		}
		SVKinhTe(string hoten, int Toan, int Van, int Anh, int LinhVuc): SinhVien(hoten, date(1, 1, 2000) ,Toan , Van , Anh), LinhVuc(LinhVuc){
		}
		
		void cinSV() {
			SinhVien::cinSV();
			cout << "Nhap linh vuc: "; cin >> LinhVuc;
		}
		void coutSV() const{
			SinhVien::coutSV();
			cout << "Linh vuc: " << LinhVuc << endl;
		}
		
		double DTB() {
			return (getToan() + getVan() + getAnh())/3;
		}
		
		friend istream& operator>>(istream &in, SVKinhTe &a);
		friend ostream& operator>>(ostream &out, const SVKinhTe &a);
};		

istream& operator>>(istream &in, SVKinhTe &a) {
	a.cinSV();
	return in;
}

ostream& operator>>(ostream &out, const SVKinhTe &a) {
	a.coutSV();
	return out;
}


int main() {
//	int a = 5;
//	int *p1 = &a;
//	int **p2 = &p1;
//	cout << &a << endl << p1 << endl;
//	cout << p2 << endl << &p1 << endl;
//	

	//int n; 
//	cout << "Nhap so luong sinh vien: "; cin >> n;
//  mang con tro:	SinhVien *list[n];
	SinhVien **list = new SinhVien*[100];  // CHU Y
	int i = 0;
	char check;
	do {
		
		
		cout << "Chon (1): CNTT hoac (2): Kinh te";
		int choice; cin >> choice;
		
		if (choice == 1) {
			list[i] = new SVCNTT("#C");
			cin >> *list[i];
			
		}
		else {
			list[i] = new SVKinhTe("Nguyen Van A", 5, 5, 5, 1); 
			cin >> *list[i];
		}	
		i++;
		cout << endl << "Ban co muon nhap tiep hay khong ? ";
		cin >> check;
	}
	while (check != 'Q' && check != 'q' );
	
}
