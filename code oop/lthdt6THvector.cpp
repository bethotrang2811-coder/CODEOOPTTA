#include <iostream>

using namespace std;

template <class T>
class vector{
	T *v;
	int n;
	static int count;
	public:
		
		
	bool operator==(const vector &a) {
		if(this -> n != a.n) return false;
		else
			{
				for(int i = 0; i < this -> n; i++) {
					if (this -> v[i] != a.v[i])
						return false;
				}
			}
		return true;
	}	
	bool operator!=(const vector &a) {
		
	}
	float operator[](int index) {
		return this -> v[index];
	}
	
	friend istream& operator>>(istream &in, &a);
	friend ostream& operator<<(ostream &out, &a);	
};

istream& operator>>(istream &in, &a) {
	
}

ostream& operator<<(ostream &out, &a) {
	
}



int main() {
//	vector x, y;
//	cout << (x == y);
	
	vector<int> x;
	vector<double> y;
	
}
