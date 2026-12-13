//cau2
#include <iostream>
#include <string>
#include <vector>

using namespace std;
class QLH{
    protected:
        string ma, ten, xuatXu;
        int loai, soLuong;
    public:
        QLH():loai(0), soLuong(0) {}
        QLH(string ma, string ten, string xuatXu, int loai, int soLuong): ma(ma), ten(ten), xuatXu(xuatXu), loai(loai), soLuong(soLuong) {}
        virtual void nhap();
        virtual void xuat();
        int getLoai(){return loai;}
};
void QLH::nhap(){
    cout<<"Nhap ma hang: "; getline(cin>>ws, ma);
    cout<<"Nhap ten hang: "; getline(cin, ten);
    cout<<"Nhap xuat xu: "; getline(cin, xuatXu);
    cout<<"Nhap loai hang(1, 2, 3): "; cin>>loai;
    cout<<"Nhap so luong: "; cin>>soLuong;
}
void QLH::xuat(){
    cout<<"Ma hang: "<<ma<<endl;
    cout<<"Ten hang: "<<ten<<endl;
    cout<<"Xuat xu: "<<xuatXu<<endl;
    cout<<"Loai hang: "<<loai<<endl;
    cout<<"So luong: "<<soLuong<<endl;
}
class DIENTU : public QLH{
    private:
        int tgbh;
    public:
        DIENTU():tgbh(0){}
        DIENTU(int tgbh):tgbh(tgbh){}
        void nhap() override;
        void xuat() override;
        int getTgbh(){return tgbh;}
};
void DIENTU::nhap(){
    QLH::nhap();
    cout<<"Nhap thoi gian bao hanh (theo thang): "; cin>>tgbh;
}
void DIENTU::xuat(){
    QLH::xuat();
    cout<<"Thoi gian bao hanh: "<<tgbh<<" thang"<<endl;
}

void nhapMatHang(int n, vector<DIENTU>& dt){
    for(int i=0; i<n; i++){
        cout<<"Nhap mat hang thu "<<i+1<<" :"<<endl;
        dt[i].nhap();
        cout<<endl;
    }
}
void thongKe(int n, vector<DIENTU>& dt){
    int dem1=0, dem2=0, dem3=0;
    for(int i=0; i<n; i++){
        if(dt[i].getLoai()==1){
            dem1++;
        }
        if(dt[i].getLoai()==2){
            dem2++;
        }
        if(dt[i].getLoai()==3){
            dem3++;
        }
    }
    if(dem1>=0){
        cout<<"So luong hang loai 1: "<<dem1<<endl;
    }
    if(dem2>=0){
        cout<<"So luong hang loai 2: "<<dem2<<endl;
    }
    if(dem3>=0){
        cout<<"So luong hang loai 3: "<<dem3<<endl;
    }
}
void tgbhMax(int n, vector<DIENTU>& dt){
    int tMax=0;
    int index=0;
    for(int i=0; i<n; i++){
        if(dt[i].getLoai()==1){
            if(dt[i].getTgbh() > tMax){
                tMax=dt[i].getTgbh();
                index=i;
            }
        }
    }
    cout<<"Mat hang loai 1 co thoi gian bao hanh lau nhat la: "<<endl;
    dt[index].xuat();
}
int main(){
    int n;
    cout<<"Nhap so luong mat hang: "; cin>>n;
    cin.ignore(1000, '\n');
    vector<DIENTU> dt(n);
    nhapMatHang(n, dt);
    cout<<"Thong ke so luong hang cua tung loai mat hang: "<<endl;
    thongKe(n, dt);
    tgbhMax(n, dt);
    return 0;
}