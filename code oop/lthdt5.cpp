#include <iostream>
using namespace std;

class Student{
	string name;
//	const int ID;
//	int &value;
		
	public:
		static int count;
		int tuoi;
//		Student(int c): ID(6), value(c){ 							//default constructor , constructor khong tham so
//			cout << "Tao sinh vien: ";
//		}
//
//		Student(string a = "abcd", int b = 6) {
//			name = a;
//			tuoi = b;
//		}
//
//		Student(string a = "abcd", int b = 67): name(a), tuoi(b), ID(5), value(b){   			//Member initializer list, bat buoc doi voi const, tham chieu (reference)
//			// ID = 5; 		, error	
//			//	value = 6;
//		}
		
		Student(string a, int b) {
			name = a;
			tuoi = b;
		}
		
//		Student() {
//			cout << "Tao sinh vien: " << endl;
//		}
		
		Student(const Student &a): name(a.name), tuoi(a.tuoi) {  //copy constructor 
//			name = a.name;
//			tuoi = a.tuoi;
//			a.name = "quangteo";
			cout << "copy sinh vien " << endl;
		}
		
		~Student() {  //destructor
			cout << "Huy sinh vien" << endl;
		}
		
//		~Student(string a) {  //destructor
//			cout << "Huy sinh vien" << endl;	destructor khong nap chong
//		}
		
		void display() {
			cout << name << endl << tuoi << endl;
		}
		
		static void pthuc(int a = 1){
			cout << a << endl;
		}
		Student() {
			count++;
		}
		static void hello(){
			//cout << name; 	khong ok
			cout << count; 		//rat ok
			pthuc(6);
		}
		void bye() const {
		 	name = "bye";	//chi xu ly khong thay doi
		}
};

int Student::count = 0;

int tinhtong(int a, int b) {
	return a + b;
}
	
double tinhtong(int a, double b) {	//overload function, nap chong ham
	return a + b;
}



int main() {
	cout << Student::count << endl;
	
	Student ducanh; 
	cout << Student::count << endl;
	Student truonganh;
	cout << Student::count << endl;
	truonganh = ducanh;
	Student bach ;
	bach = ducanh;
	cout << Student::count << endl;
	ducanh.count = 7;
	cout << endl << "a cua bach: " << bach.count << endl;
	Student hanh("abc", 3);
	Student an = hanh;
	{
		Student lan(hanh);
	}
	hanh.display();
	//lan.display();
	
//	Student nam(6);
	//cout << hanh.tuoi << endl;
	hanh.display();
	cout << tinhtong(3, 5) << endl;
	hanh.pthuc(3);
	//nam.pthuc();
}

