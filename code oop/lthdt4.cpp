#include <iostream>
using namespace std;

class Tsinh{
	public:
	string sbd;
	double toan, hoa, ly;

};


class DSTS{
	public:
	Tsinh a[100];
	int n;
};



int main() {
	DSTS ds;
	cout << "Nhap so luong thi sinh: "; cin >> ds.n;
	for (int i = 0; i < ds.n; i++) {
		cout << "So bao danh: "; cin >> ds.a[i].sbd;
		cout << "Diem toan: "; cin >> ds.a[i].toan;
		cout << "Diem hoa: "; cin >> ds.a[i].hoa;
		cout << "Diem ly: "; cin >> ds.a[i].ly;
	}
	cout << "SBD\tToan\tHoa\tLy " << endl; 
	for (int i = 0; i < ds.n; i++) {
		cout << ds.a[i].sbd << "\t" << ds.a[i].toan << "\t" << ds.a[i].hoa << "\t" << ds.a[i].ly << endl;
	}
	return 0;
}
