1
#include<iostream>
using namespace std;
class VLXD{
	private:
		string maVL,tenVL,xuatXu;
		double gia,thanhTien;
	public:
	     VLXD(): maVL(""),tenVL(""),xuatXu("china"),gia(0),thanhTien(0){  
		 }	
		 VLXD(string maVL,string tenVL,string xuatXu,double gia,double thanhTien):
		 maVL(maVL),tenVL(tenVL),xuatXu(xuatXu),gia(gia),thanhTien(thanhTien){
		 }
		 string getmaVL()
		 {
		 	return maVL;
		 }
		 string gettenVL()
		 {
		 	return tenVL;
		 }
		 string getxuatXu()
		 {
		 	return xuatXu;
		 }
		 double getgia()
		 {
		 	return  gia;
		 }
		 double getthanhTien()
		 {
		 	return  thanhTien;
		 }
	    void setmaVL(string maVL)
		 {
		 	this->maVL=maVL;
		 }
		void settenVL(string tenVL)
		 {
		 	this->tenVL=tenVL;
		 }
		 void setxuatXu(string xuatXu )
		 {
		 	this->xuatXu=xuatXu;
		 }
		 void setgia(double gia)
		 {
		 	this->gia=gia;
		 }
		 void setthanhTien(double thanhTien)
		 {
		 	this->thanhTien=thanhTien;
		 }
		 virtual void nhapVLXD()
		 {
		 	cin.ignore();
		 	cout<<"Nhap ma vat lieu: ";getline(cin,maVL);
		 	cout<<"Nhap ten vat lieu: ";getline(cin,tenVL);
		 	cout<<"Nhap xuat xu: ";getline(cin,xuatXu);
		 	cout<<"Nhap gia: ";cin>>gia;
		 	thanhTien=0;
		 }
		 virtual void xuatVLXD() const
		 {
		 	cout<<"Ma vat lieu: "<<maVL<<endl;
		 	cout<<"Ten vat lieu: "<<tenVL<<endl;
		 	cout<<"Xuat xu: "<<xuatXu<<endl;
		 	cout<<"Gia: "<<gia<<endl;
		 	cout<<"Thanh tien: "<<thanhTien<<endl;
		 }
		 VLXD operator+(VLXD a)
		 {
		 	VLXD kq;
		 	kq.thanhTien=thanhTien+a.thanhTien;
		 	return 	kq;
		 }
		 ~VLXD(){
		 }
};
class GACH:public VLXD{
	private:
		double soLuong;
	public:
	     GACH():VLXD("","","",1,1),soLuong(1){
		 }	
		 GACH(string maVL,string tenVL,string xuatXu,double gia,double thanhTien,double soLuong):
		 VLXD(maVL,tenVL,xuatXu,gia,thanhTien),soLuong(soLuong){
		 }
		 double getsoLuong()
		 {
		 	return  soLuong;
		 }
		 void getsoLuong(double soLuong)
		 {
		 	this->soLuong=soLuong;
		 }
		 void nhapVLXD()
		 {
		 	VLXD::nhapVLXD();
		 	cout<<"Nhap so luong: ";cin>>soLuong;
		 	setthanhTien(getgia()*soLuong);	
		 }
		 void xuatVLXD()
		 {
		 	VLXD::nhapVLXD();
		 	cout<<"so luong: "<<soLuong<<endl;
		 } 
		 ~GACH(){
		 }
};
class XIMANG:public VLXD{
	private:
		double KhoiLuong;
	public:
	     XIMANG():VLXD("","","",1,1),KhoiLuong(1){
		 }	
		 XIMANG(string maVL,string tenVL,string xuatXu,double gia,double thanhTien,double KhoiLuong):
		 VLXD(maVL,tenVL,xuatXu,gia,thanhTien),KhoiLuong(KhoiLuong){
		 }
		 
		 double getKhoiLuong()
		 {
		 	return  KhoiLuong;
		 }
		 void getkhoiLuong(double KhoiLuong)
		 {
		 		this->KhoiLuong=KhoiLuong;
		 }
		 void nhapVLXD()
		 {
		 	VLXD::nhapVLXD();
		 	cout<<"Nhap khoi luong: ";cin>>KhoiLuong;
		 	setthanhTien(getgia()*KhoiLuong);	
		 }
		 void xuatVLXD()
		 {
		 	VLXD::nhapVLXD();
		 	cout<<"Khoi luong: "<<KhoiLuong<<endl;
		 }
		 ~XIMANG(){
		 }
};
int main()
{
    int n;
    do{
    	cout<<"N: ";cin>>n;
	}
	while(0>=n||n>=10);
	VLXD *ds[n];
	for(int i=0;i<n;i++)
	{
		int choice;
		cout<<"Nhap 1 de chon gach hoac nhap 2 de chon xi mang: ";
		cin>>choice;
		if(choice==1)
		{
		   ds[i]=new GACH();
		   ds[i]->nhapVLXD();
	    }
	    else
	    {
	    	ds[i]=new XIMANG();
		    ds[i]->nhapVLXD();
		}
     }  
     for(int i=0;i<n;i++)
	 {
		ds[i]->xuatVLXD();
     } 
     VLXD sum ;
     for(int i=0;i<n;i++)
     {
     	sum=sum+(*ds[i]);
	 }
	 cout<<"Tong gia tri don hang: "<<sum.getthanhTien();
}
