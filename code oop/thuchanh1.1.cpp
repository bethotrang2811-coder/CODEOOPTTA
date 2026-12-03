#include <iostream>
using namespace std;

class tron{
	double r;
	public:
		void cinR(){
			cout << "Nhap r = ";
			cin >> r;
		}
		double chuvi() {
			return 2*3.14*r;
		}
		double dientich() {
			return r*3.14*r;
		}		
};

int main() {
	tron r;
	r.cinR();
	cout << "Chu vi: " << r.chuvi() << endl << "Dien tich: " << r.dientich();
}
