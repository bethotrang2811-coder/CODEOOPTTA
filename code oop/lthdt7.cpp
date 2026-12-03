#include <iostream>
#include <cmath>
using namespace std;

class shape{
	string ID, name, color;
	//protected: 
	public:
		shape() {
			
		}
		shape(string ID) {
			cout << "Tao hinh hoc" << endl;
		}
		shape(string name, string color){
			
		}
		shape(string name, string color, string ID){
			
		}
		virtual void nhap(){
			cout << "Nhap ID: "; cin >> ID;
			cout << "Nhap ten: "; cin >> name;
			cout << "Nhap mau: "; cin >> color;
		}
		virtual void xuat(){
			cout << endl;
		}
		virtual double chuvi() = 0;
		virtual double dientich() = 0;
		
};

class rec: public shape{
	double h, w; 
	public:
		rec() {
			
		}
		rec(string ID):shape(ID, "def") {
			cout << "Tao hinh chu nhat" << endl;
		}
		void nhap(){
			shape::nhap();
			cout << "Nhap chieu dai: "; cin >> h;
			cout << "Nhap chieu rong: "; cin >> w;
		}
		double chuvi(){
			return 2*(h + w);
		}
		double dientich(){
			return h*w;
		}
};

void hoanvi(int &a, int &b){
	
}

class hbh: public rec{
	public:
		void something() {

		}
};

class square: public shape{
	double a; 
	public:
		void nhap(){
			cout << "Nhap chieu dai canh: "; cin >> a;
		}
		double chuvi(){
			return 4*a;
		}
		double dientich(){
			return a*a;
		}
};

class tri: public shape{
	double a, b,c ; 
	public:
		void nhap(){
			cout << "Nhap chieu dai canh 1: "; cin >> a;
			cout << "Nhap chieu dai canh 2: "; cin >> b;
			cout << "Nhap chieu dai canh 3: "; cin >> c;
		}
		double chuvi(){
			return a + b + c;
		}
		double dientich(){
			double p = (a + b + c)/2;
			return sqrt(p*(p - a)*(p - b)*(p - c));
		}
};

//class cirle{
//	
//	public:
//		void something(){
//			shape s;
//			s.ID;
//		}
//};

int main() {
	shape *h1; // cannot declare variable 'h1' to be of abstract type 'shape'
	h1 = new rec; //invalid new-expression of abstract class type 'rec'
	h1 -> nhap();
}
