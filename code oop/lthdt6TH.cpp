#include <iostream>
using namespace std;

class circle{
	double r;
	public:
	double chuvi() {
		return 2*3.14*r;
	}
	double dientich() {
		return r*3.14*r;
	}
	friend istream& operator>>(istream &in, circle &a);
};

istream& operator>>(istream &in, circle &a) {
	cout << "Nhap ban kinh: "; cin >> a.r;
} 

int main(){
	circle r;
	cin >> r;
	cout << "Chu vi: " << r.chuvi() << endl 
	<< "Dien tich: "<< r.dientich();
}
