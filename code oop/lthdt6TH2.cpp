#include <iostream>
#include <iomanip>
using namespace std;

class TS{
	string sbd;
	double t, h, l;
	public:	
	friend istream& operator>>(istream &in, TS &a);
	friend ostream& operator<<(ostream &out, TS &a);
	double tong() {
		return t + h + l;
	}
};

istream& operator>>(istream &in, TS &a) {
	cout << "Nhap SBD: "; cin >> a.sbd;
	cout << "Nhap diem toan: "; cin >> a.t;
	cout << "Nhap diem hoa: "; cin >> a.h;
	cout << "Nhap diem ly: "; cin >> a.l;
	return in;
}

ostream& operator<<(ostream &out, TS &a) {
	cout << a.sbd << setw(7) << a.t << setw(7) 
<< a.h << setw(7) << a.l;
	return out;
}

void cinDS(TS a[], int &n) {
	cout << "Nhap so thi sinh: "; cin >> n;
	for (int i = 0; i < n; i++) 
		cin >> a[i];
} 

void tieude() {
	cout << "SBD" << setw(7) << "Toan" << setw(7) 
<< "Hoa" << setw(7) << "Ly" << endl;
}

void coutDS(TS a[], int n) {
	tieude();
	for (int i = 0; i < n; i++) 
		cout << a[i] << endl;
} 

void sapxep(TS a[], int n) {
	for (int i = 0; i < n - 1; i++) {
		for (int j = i + 1; j < n; j++) {
			if (a[i].tong() > a[j].tong()) {
				TS t;
				t = a[i];
				a[i] = a[j];
				a[j] = t;
			}
		}
	}
}

void tong18(TS a[], int n) {
	cout << endl << "Thi sinh co tong diem > 18: " << 
	endl;
	tieude();
	for (int i = 0; i < n; i++) {
		if (a[i].tong() > 18) {	
			cout << a[i] << endl;
		}
	}
}

int main(){
	TS a[100]; 
	int n;
	cinDS(a, n);
	coutDS(a, n);
	sapxep(a, n);
	coutDS(a, n);
	
	cout << "Thi sinh co tong diem cao nhat:" << endl;
	tieude();
	cout << a[n - 1] << endl;
	
	tong18(a,n);
	
}
