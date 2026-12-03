#include <iostream>
#include <iomanip>
using namespace std;

class PS{
	int tu, mau;
	public:
		void NhapPS() {
			cout << "Tu: "; cin >> tu;
			cout << "Mau: "; cin >> mau;
		}
		void XuatPS() {
			cout << tu << " / " << mau << endl;
		}
		PS cong(PS b) {
			PS kq;
			kq.tu = this -> tu * b.mau + this -> mau * b.tu;
			kq.mau = this -> mau * b.mau;
			return kq;
		}
		
		PS operator+(PS b) {
			PS kq;
			kq.tu = this -> tu * b.mau + this -> mau * b.tu;
			kq.mau = this -> mau * b.mau;
			return kq;
		}
		PS operator+(int b) {
			PS kq;
			kq.tu = this -> tu + b*this -> mau;
			kq.mau = this -> mau;
			return kq;
		}
		bool operator>(PS b) {
			return this -> tu * b.mau > b.tu * this -> mau;
		}
		friend void display(PS a) {
			cout << a.tu << "/" << a.mau;
			//this -> tu 	error! 
		}
		friend PS operator*(PS a, PS b);
		friend ostream & operator<<(ostream &b, const PS &a);
//		friend istream& operator>>(istream &in, PS &a);
		void settu(int a){
			tu = a;
		} 
		void setmau(int a){
			mau = a;
		} 
};

istream& operator>>(istream &in, PS &a) {
	int t, m;
	cout << "Tu: "; cin >> t; a.settu(t);
	cout << "Mau: "; cin >> m; a.setmau(m);
//	cout << "Mau: "; cin >> a.mau;
	return in;
}

ostream& operator<<(ostream &b, const PS &a) {
//	a.tu = 3; 
	cout << a.tu << " / " << a.mau << endl;
	
	return b;
}

PS operator*(PS a, PS b) {
	PS kq;
	kq.tu = a.tu * b.tu;
	kq.mau = a.mau * b.mau;
	return kq;
}

//void display(PS a) {
//	cout << a.tu << "/" << a.mau;
//}

int main() {
	PS x,y;
	cin >> x;
	cout << x;
	x.settu(3);
	int o = 8;
	x.settu(o);	
//	int x = 5, y = 8;
//	int z = x + y;
//	PS a, b, c;
//	PS x,y;
//
//	a.NhapPS();
//	a.XuatPS();
//	b.NhapPS();
//	b.XuatPS();
//	cout << endl;
//	bool ss = a > b;
////	c = a.cong(b); 
//	c = a + b;
//	c = a + 5;
//	c.XuatPS();
//	if(ss) cout << endl << "a > b";
//	else cout << "a < b";
////	c = tich(a, b);
//	c = a * b;
//	cout << endl;
//	cout << c;
//	c.XuatPS();
}
