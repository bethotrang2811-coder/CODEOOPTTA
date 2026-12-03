#include <iostream>
#include <string>
using namespace std;

void an() { //ham 
	cout << endl << "an com" << endl;
}
	
void an(string a) {
	cout << "an " << a << endl;
}

void an(int a) {
	cout << "an " << a << endl;
}

class SVien{
	private:
		string hoten, msv;
		int tuoi;
		double GPA;
		void an() {
		}
		void uong() {    //phuong thuc cua dt
		}
		void sleep() {
		}
	public:
		void showphone() {
		}
		string getmsv() {
			return this -> msv ;
		}
		void setmsv(string msv) {
			this -> msv = msv;
		}	
		SVien() {
			cout << "Tao doi tuong " << endl;
			hoten = "nguyen van a";
			msv = "1234";
			tuoi = 18;
			GPA = 4.0;
			
		}
		SVien(string msv, string ten, int tuoi, double GPA) {
			this -> msv = msv;
			hoten = ten;
			this -> tuoi = tuoi;
			this -> GPA = GPA; 
		}
};


int main() {
	SVien hanh, tam;
	SVien *thai;
	thai = &tam;
	thai = new SVien;
	SVien lan;

//	hanh.msv = "2551060578";

//	hanh.setmsv("123");
//	cout << endl << lan.getmsv();
//	tam.setmsv("456");	
//	thai -> setmsv("789");
//	(*thai).setmsv("9");
	cout << endl << hanh.getmsv();
	cout << endl << tam.getmsv();
	cout << endl << thai -> getmsv();
	
	an();
	an("pho");
	an(67);
	return 0;
}
