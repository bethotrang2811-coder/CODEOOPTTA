#include <iostream>
using namespace std;

class Tsinh{
	string sbd;
	double toan, hoa, ly;
	public:
		void setSbd(string a) {
			sbd = a;
		}
		string getSbd() {
			return sbd;	
		}
		
		void setToan(double a) {
			toan = a;
		}
		double getToan() {
			return toan;	
		}
		
		void setHoa(double a) {
			hoa = a;
		}
		double getHoa() {
			return hoa;	
		}
		
		void setLy(double a) {
			ly = a;
		}
		double getLy() {
			return ly;	
		}
		
		
};


class DSTS{
	
	int n;
	public: 
		Tsinh a[100];
		void setn(int a) {
			n = a;
		}
		int getn() {
			return n;	
		}
};



int main() {
	DSTS ds; 
	int a;
	
	cout << "Nhap so luong thi sinh: "; cin >> a; 
	ds.setn(a);
	
	for (int i = 0; i < ds.getn(); i++) {
		string sbd;
		cout << "So bao danh: "; cin >> sbd; ds.a[i].setSbd(sbd);
		int toan, hoa, ly;
		cout << "Diem toan: ";  cin >> toan; ds.a[i].setToan(toan);
		cout << "Diem hoa: "; cin >> hoa; ds.a[i].setHoa(hoa);
		cout << "Diem ly: "; cin >> ly; ds.a[i].setLy(ly);
	}
	cout << "SBD\tToan\tHoa\tLy " << endl; 
	for (int i = 0; i < ds.getn(); i++) {
		cout << ds.a[i].getSbd() << "\t" << ds.a[i].getToan() << "\t" << ds.a[i].getHoa() << "\t" << ds.a[i].getLy() << endl;
	}
	return 0;
}
