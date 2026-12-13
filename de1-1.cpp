//cau1
#include <iostream>
#include <cmath>
#include <vector>

using namespace std;
class PS{
    private:
        int tu;
        int mau;
    public:
        PS(){
            tu=0;
            mau=1;
        }
        PS(int tu, int mau) : tu(tu), mau(mau) { rutGon();}
        int UCLN(int a, int b);
        void rutGon();
        void nhap();
        void xuat();
        PS operator+(const PS& psKhac);     
};

int PS :: UCLN(int a, int b){
    a = abs(a);
    b = abs(b);
    while(b!=0){
        int r=a%b;
        a=b; b=r;
    }
    return a;
}
void PS :: rutGon(){
    int ucln = UCLN(tu, mau);
    tu/=ucln;
    mau/=ucln;
    if(mau<0){
        tu=-tu;
        mau=-mau;
    }
}
void PS::nhap(){
    do{
        cout<<"Nhap tu so va mau so (mau!=0): ";
        cin>>tu>>mau;
        if(mau==0){
            cout<<"Mau so nhap vao khong hop le, vui long nhap lai"<<endl;
        }
    }while(mau==0);
    rutGon();
}
void PS :: xuat(){
    cout<<tu<<"/"<<mau;
}
PS PS::operator+(const PS& psKhac){
    PS ketQua;
    ketQua.tu=tu*psKhac.mau + mau*psKhac.tu;
    ketQua.mau=mau*psKhac.mau;
    ketQua.rutGon();
    return ketQua;
}
int main(){
    PS ps1;
    PS ps2;
    cout<<"Nhap phan so thu nhat: "<<endl;
    ps1.nhap();
    cout<<"Phan so vua nhap la: ";
    ps1.xuat();
    cout<<"\nNhap phan so thu hai: "<<endl;
    ps2.nhap();
    cout<<"Phan so vua nhap la: ";
    ps2.xuat();
    PS tong = ps1+ps2;
    cout<<"\nTong hai phan so vua nhap la: ";
    tong.xuat();
    return 0;
}