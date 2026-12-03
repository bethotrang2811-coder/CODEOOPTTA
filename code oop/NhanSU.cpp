#include <iostream> 
using namespace std;

class Date{
	int ngay, thang, nam;
	public:
		Date(): ngay(0), thang(0), nam(0) {
		}
		void cinDate() {
			cout << "Nhap ngay: "; cin >> ngay;
			cout << "Nhap thang: "; cin >> thang;
			cout << "Nhap nam: "; cin >> nam;
		}
		void coutDate() {
			cout << ngay << "/" << thang << "/" << nam;
		}
};

istream& operator>>(istream &in, Date &a){
	a.cinDate();
	return in;
}

ostream& operator<<(istream &in, Date &a){
	a.cinDate();
	return in;
}

class NhanSu{
	static int maSo;
	string hoTen;
	int namSinh;
	Date ngayVaoLam;
};



class NhanVienHC: public NhanSu{
	
};

class GiangVien: public NhanSu{
	
};


int main() {
	
}
