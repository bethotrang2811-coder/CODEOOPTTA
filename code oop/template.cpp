#include<iostream>
using namespace std;
	
class VanDon{
	int maVD;
	string nguoiNhan;
	double khoiLuong, quangDuong;
	public:
//		VanDon(int maVD, string nguoiNhan, 
//		double khoiLuong, double quangDuong) 	
//		}
};
	

//template





template <class T>
T tong(T a, T b) {
	return a + b;
}
	
int main() {
	cout <<	tong(3.1,6.1);
}
