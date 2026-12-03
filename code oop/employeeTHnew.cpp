#include <iostream>
using namespace std;

class date{
    int ngay, thang, nam;
    public:
        date(): ngay(1), thang(1), nam(1) {
        }
        date(int ngay, int thang, int nam): 
        ngay(ngay), thang(thang), nam(nam) {
        }
        int getNam() {
        	return nam;
		}
        void cinDate() {
            cout << "Nhap ngay: "; cin >> ngay;
            cout << "Nhap thang: "; cin >> thang;
            cout << "Nhap nam: "; cin >> nam;
        }
        void coutDate() const{
            cout << ngay << "/" << thang << "/" << nam;
        } 
        friend istream& operator>>(istream &in, date &a);
        friend ostream& operator<<(ostream &out, const date &a);

};
istream& operator>>(istream &in, date &a) {
    a.cinDate();
    return in;
}
ostream& operator<<(ostream &out, const date &a) {
    a.coutDate();
    return out;
}

class Employee{
    int id;
    string name;
    int Employee_type;
    date BirthDay;
    public:
        Employee(): id(0), name("non"), 
        Employee_type(1), BirthDay(1,1,2000) {
        }

        Employee(int id, string name, 
        int Employee_type, date BirthDay): 
        id(id), name(name),
        Employee_type(Employee_type), BirthDay(BirthDay) {
        }

        int getId() {
            return id;
        }
        string getName() {
            return name;
        }
        int getEmployee_type() {
            return Employee_type;
        }
        date getBirthDay() {
            return BirthDay;
        }
        void setId(int id){
            this -> id = id;
        }
        void setName(string name){
            this -> name = name;
        }
        void setEmployee_type(int Employee_type){
            this -> Employee_type = Employee_type;
        }
        void setBirthDay(date BirthDay){
            this -> BirthDay = BirthDay;
        }
        virtual void cinE() {
            cout << "Nhap id: "; cin >> id;
            cin.ignore();
            cout << "Nhap ten: "; getline(cin, name);
            cout << "Nhap Employee_type: "; cin >> Employee_type;
            cin >> BirthDay;
        }
        virtual void coutE() const{
            cout << endl;
            cout << "ID: " << id << endl; 
            cout << "Ten: " << name << endl; 
            cout << "Employee_type: " << Employee_type << endl; 
            cout << "BirthDay: " << BirthDay << endl; 

        } 
        virtual int tinhTuoi() = 0;
        friend istream& operator>>(istream &in, Employee &a);
        friend ostream& operator<<(ostream &out, const Employee &a);
        virtual ~Employee() {
		}

};      
istream& operator>>(istream &in, Employee &a) {
    a.cinE();
    return in;
}
ostream& operator<<(ostream &out, const Employee &a) {
    a.coutE();
    return out;
}

class Fresher: public Employee{
    string Graduation_rank;
    public:
    	int static count1;
        Fresher(): Employee(), Graduation_rank("TB") {
        	count1++;
        }

        Fresher(string Graduation_rank): Employee(), Graduation_rank(Graduation_rank){
        }
        
        
        void cinE() {
            Employee::cinE();
            cin.ignore();
            cout << "Nhap xep loai tot nghiep: ";
            cin >> Graduation_rank;
        }
        void coutE() const{
            Employee::coutE();
            cout << "Xep loai tot nghiep: " << Graduation_rank << endl;
        } 
        int tinhTuoi() {
        	return 2026 - getBirthDay().getNam();
		}
        friend istream& operator>>(istream &in, Fresher &a);
        friend ostream& operator<<(ostream &out, const Fresher &a);

};      
istream& operator>>(istream &in, Fresher &a) {
    a.cinE();
    return in;
}
ostream& operator<<(ostream &out, const Fresher &a) {
    a.coutE();
    return out;
}

class Intern: public Employee{
    string Majors;
    public:
    	int static count2;
        Intern(): Employee(), Majors("Lmao") {
        	count2++;
        }

        Intern(int id, string name, 
        int Employee_type, date BirthDay, string Majors): Employee(), Majors(Majors){
        }
        void cinE() {
            Employee::cinE();
            cin.ignore();
            cout << "Nhap chuyen nganh dang hoc: ";
            cin >> Majors;
        }
        void coutE() const{
            Employee::coutE();
            cout << "Chuyen nganh dang hoc: " << Majors << endl;
        } 
        int tinhTuoi() {
        	return 2026 - getBirthDay().getNam();
		}
		string getMajors() {
			return Majors;
		}
        friend istream& operator>>(istream &in, Intern &a);
        friend ostream& operator<<(ostream &out, const Intern &a);

};      
istream& operator>>(istream &in, Intern &a) {
    a.cinE();
    return in;
}
ostream& operator<<(ostream &out, const Intern &a) {
    a.coutE();
    return out;
}

int Fresher::count1 = 0;
int Intern::count2 = 0;


int main() 
{
    int n;
    cout << "Nhap N: "; cin >> n;
    Employee *list[n];
    for (int i = 0; i < n; i++) {
        int choice;
        cout << "Nhap 1 de chon Fresher hoac 2 de chon intern: ";
        cin >> choice;
        if (choice == 1) {
            list[i] = new Fresher();
        	cin >> *list[i];
        }
        if (choice == 2) {
            list[i] = new Intern();
        	cin >> *list[i];
        }
    }
	for (int i = 0; i< n; i++) {
		cout << endl << *list[i] << endl;
	}
	
	if (Fresher::count1 > Intern::count2) 
		cout << "So luong fresher nhieu hon voi " << Fresher::count1 << " fresher" << endl; 
	else 
		cout << "So luong intern nhieu hon voi " << Intern::count2 << " intern" << endl; 


	for (int i = 0; i< n; i++) {
		Intern *p = dynamic_cast<Intern*>(list[i]);
		if (p != NULL && p -> getMajors() == "CNTT") {
			cout << *list[i];
		}
	}
    return 0;
}
