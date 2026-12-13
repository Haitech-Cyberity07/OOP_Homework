//cau 1
#include <iostream>
#include <cmath>
#include <vector>

using namespace std;
class Diem{
    private:
        float x,y;
    public:
        Diem():x(0.0), y(0.0){}
        Diem(float x, float y): x(x), y(y){}
        friend istream& operator>>(istream& in, Diem& d){
            cout<<"Nhap toa do (x, y): ";
            in>>d.x>>d.y;
        }
        friend ostream& operator<<(ostream& out, Diem& d){
            out<<"("<<d.x<<", "<<d.y<<")";
        }
        double khoangCach(){
            return sqrt(pow(x,2)+pow(y,2));
        }
};

void nhap(int n, vector<Diem>& d){
    cout<<"Nhap toa do cho cac diem tren mat phang: "<<endl;
    for(int i=0; i<n; i++){
        cout<<"Nhap toa do diem thu "<<i+1<<" :"<<endl;
        cin>>d[i];
    }
}
double tongKhoangCach(int n, vector<Diem>& d){
    double tong=0.0;
    for(int i=0; i<n; i++){
        tong+=d[i].khoangCach();
    }
    return tong;
}
void ganGocNhat(int n, vector<Diem>& d){
    double dMin=1e9;
    for(int i=0; i<n; i++){
        if(d[i].khoangCach() < dMin){
            dMin = d[i].khoangCach();
        }
    }
    cout<<"Diem o gan goc toa do nhat la: ";
    for(int i=0; i<n; i++){
        if(d[i].khoangCach()==dMin){
            cout<<d[i];
        }
    }
    cout<<endl<<"Khoang cach: "<<dMin<<endl;
}
int main(){
    int n;
    cout<<"Nhap so diem tren mat phang: "; cin>>n;
    vector<Diem> d(n);
    nhap(n, d);
    cout<<"Tong khoang cach tu tat ca cac diem vua nhap den goc toa do la: "<<tongKhoangCach(n, d)<<endl;
    ganGocNhat(n, d);
    return 0;
}