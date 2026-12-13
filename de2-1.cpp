#include <iostream>
#include <cmath>

using namespace std;

class DaThuc{
    private:
        int bac;
        double *heSo;
    public:
        DaThuc(){
            bac=0;
            heSo=nullptr;
        }
        DaThuc(int bac, double *heSo){
            this->bac=bac;
            heSo=new double[bac+1];
            for(int i=bac; i>=0; i--) this->heSo[i] = heSo[i];
        }
        ~DaThuc(){
            delete[] heSo;
        }
        void nhap();
        void xuat();
        double tinhGiaTri(double d);

};
void DaThuc::nhap(){
    cout<<"Nhap bac cua da thuc: "; cin>>bac;
    delete[] heSo;
    heSo = new double[bac+1];
    cout<<"Nhap he so da thuc(tu so mu cao nhat den nho nhat): "<<endl;
    for(int i=bac; i>=0; i--){
        cout<<"a["<<i<<"] = ";
        cin>>heSo[i];
    }
}
void DaThuc::xuat(){
    cout<<"Da thuc hoan chinh: "<<endl;
    for(int i=bac; i>=0; i--){
        if(i<bac && heSo[i]>=0){
            cout<<"+";
        }
        cout<<heSo[i];
        if(i>0) cout<<"x^"<<i;
    }
    cout<<endl;
}
double DaThuc :: tinhGiaTri(double d){
    double giaTri=0.0;
    for(int i=bac; i>=0; i--){
        giaTri+=(heSo[i]*pow(d, i));
    }
    return giaTri;
}
int main(){
    DaThuc dt;
    dt.nhap();
    dt.xuat();
    double d;
    cout<<"Nhap 1 so de tinh gia tri da thuc: ";
    cin>>d;
    cout<<"Gia tri cua da thuc tai "<<d<<" la: "<<dt.tinhGiaTri(d)<<endl;
    return 0;

}