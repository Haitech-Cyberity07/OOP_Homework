#include <iostream>
#include <string>
#include <vector>

using namespace std;
class MatHang{
    protected:
        string ma, ten, nsx;
        int soLuong;
        double donGia;
    public:
        MatHang(): soLuong(0), donGia(0.0){}
        MatHang(string ma, string ten, string nsx, int soLuong, double donGia): ma(ma), ten(ten), nsx(nsx), soLuong(soLuong), donGia(donGia){}
        ~MatHang(){}

        virtual void nhap(){
            cout<<"Nhap ma hang: "; getline(cin>>ws, ma);
            cout<<"Nhap ten hang: ";    getline(cin, ten);
            cout<<"Nhap nha san xuat: ";    getline(cin, nsx);
            cout<<"Nhap so luong: ";    cin>>soLuong;
            cout<<"Nhap don gia: "; cin>>donGia;
        }
        virtual void xuat(){
            cout<<"Ma hang: "<< ma <<endl;
            cout<<"Ten hang: "<<ten<<endl;
            cout<<"Nha san xuat: "<<nsx<<endl;
            cout<<"So luong: "<<soLuong<<endl;
            cout<<"Don gia: "<<donGia<<endl;
        }
        int getSoLuong(){return soLuong;}
        double getDonGia(){return donGia;}
};
class MayTinh : public MatHang{
    private:
        string loaiCpu, hdh;
        double trongLuong;
    public:
        MayTinh(): trongLuong(0.0){}
        MayTinh(string loaiCpu, string hdh):loaiCpu(loaiCpu), hdh(hdh), trongLuong(trongLuong){}
        ~MayTinh(){}
        void nhap()override{
            MatHang::nhap();
            cout<<"Nhap loai cpu: "; getline(cin>>ws, loaiCpu);
            cout<<"Nhap he dieu hanh(Windows, Linux, Mac): "; getline(cin, hdh);
            cout<<"Nhap trong luong: "; cin>>trongLuong;
        }
        void xuat()override{
            MatHang::xuat();
            cout<<"Loai cpu: "<<loaiCpu<<endl;
            cout<<"He dieu hanh: "<<hdh<<endl;
            cout<<"Trong luong: "<<trongLuong<<endl;
        }
        string getHdh(){return hdh;}

};
void nhapThongTin(int n, vector<MayTinh>& mt){
    for(int i=0; i<n; i++){
        cout<<"Nhap thong tin may tinh thu "<<i+1<<" :"<<endl;
        mt[i].nhap();
        cout<<endl;
    }
}
void mayTinhHetHang(int n, vector<MayTinh>& mt){
    int dem=0;
    cout<<"Danh sach may tinh dang het hang la: "<<endl;
    for(int i=0; i<n; i++){
        if(mt[i].getSoLuong()==0){
            mt[i].xuat();
            cout<<endl;
            dem++;
        }
    }
    if(dem==0){
        cout<<"Khong co loai may tinh nao dang het hang!\n";
    }
}
void windowDonGiaMax(int n, vector<MayTinh>& mt){
    double donGiaMax=0.0;
    for(int i=0; i<n; i++){
        if(mt[i].getHdh()=="Windows" && mt[i].getDonGia()>donGiaMax){
            donGiaMax = mt[i].getDonGia();
        }
    }
    cout<<"Danh sach cac may tinh he dieu hanh Windows ma co don gia cao nhat la: "<<endl;
    for(int i=0; i<n; i++){
        if(mt[i].getHdh()=="Windows"&&mt[i].getDonGia()==donGiaMax){
            mt[i].xuat();
            cout<<endl;
        }
    }
}
int main(){
    int n;
    cout<<"Nhap so luong may tinh: "; cin>>n;
    vector<MayTinh> mt(n);
    nhapThongTin(n, mt);
    mayTinhHetHang(n, mt);
    windowDonGiaMax(n, mt);
    return 0;
}