#include<iostream>
using namespace std;

int main(){
    long long int a,b,c,d;
    cin>>a>>b>>c>>d;
    long a1=((a%100)*(b%100)*(c%100)*(d%100))%100;
    if(a1<10){
        cout<<0<<a1;
    }else{
        cout<<a1;
    }
    return 0;
}