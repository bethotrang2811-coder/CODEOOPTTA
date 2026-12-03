#include <iostream>
#include <iomanip>
using namespace std;

class Tsinh{
	
	string sbd;
	double toan, hoa, ly;
	public:
		void nhapTS() {
			cout << "So bao danh: "; cin >> sbd; 
			cout << "Diem toan: ";  cin >> toan; 
			cout << "Diem hoa: "; cin >> hoa; 
			cout << "Diem ly: "; cin >> ly; 
		}
		void xuatTS() {
			cout << setw(10) << sbd << setw(5) << toan << setw(5)  << hoa << setw(5) << ly << endl;
		}	
		
		double tong() {
			return toan + ly + hoa;
		} 
		
};


class DSTS{
	Tsinh a[100];
	int n;
	public: 
		void nhapDS()  {
			cout << "Nhap so luong thi sinh: "; cin >> n;
			for (int i = 0; i < n; i++) {
				a[i].nhapTS();
			}
		}
		
		void xuatDS() {
			cout << setw(10) << "SBD" << setw(5) << "Toan" << setw(5) << "Hoa" << setw(5) << "Ly" << endl; 
			for (int i = 0; i < n; i++) {
				a[i].xuatTS();
			}
		}
		
		void sapxep() {
			for (int i = 0; i < n - 1; i++) {
				for (int j = i + 1; j < n; j++) {
					if (a[i].tong() > a[j].tong()) {
						 Tsinh t;
						 t = a[i];
						 a[i] = a[j];
						 a[j] = t;
					}
				}
			}
		}
		
		void dstsTD18() {
			cout << "Cac thi sinh co tong diem >= 18: " << endl;
			cout << setw(10) << "SBD" << setw(5) << "Toan" << setw(5) << "Hoa" << setw(5) << "Ly" << endl; 
			for (int i = 0; i < n ; i++) {
				if (a[i].tong() >= 18) 
					a[i].xuatTS();
			}
		}
		
		
};

int main() {
	DSTS ds; 
	ds.nhapDS();
	ds.xuatDS();
	ds.sapxep();
	cout << "Danh sach sau sap xep" << endl;
	ds.xuatDS();
	ds.dstsTD18();
	return 0;
}
