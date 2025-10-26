#include<iostream>
using namespace std;

int main(){
    long long int A,B,C;
    long long int X,Y,Z;
    
    cin>>A>>B>>C;
    X=A;
    Y=B;
    Z=C;
    if(A>B){
        swap(A,B);
        if(B>C){
            swap(B,C);            
            if(A>B){
                swap(A,B);
            }
        }
    }else{
        if(B>C){
            swap(B,C);            
            if(A>B){
                swap(A,B);
            }
        }
    }
    cout<<A<<endl<<B<<endl<<C<<endl<<endl;
    cout<<X<<endl<<Y<<endl<<Z<<endl;
    return 0;
}