#include <iostream>
#include <cmath>
using namespace std;
int main(){
    double x,d,p,n,m;
    cin>>x>>d>>p>>n>>m;
    int time=(ceil(p/m)*n+d);
    if(time<=x){
        cout<<"YES";
    }else cout<<"NO";
}