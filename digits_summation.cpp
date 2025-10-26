#include<iostream>
using namespace std;

int main(){
    long long int N,M;
    cin>>N>>M;

    int a=N%10;
    int b=M%10;
    int c=a+b;
    cout<<c;
    return 0;
}