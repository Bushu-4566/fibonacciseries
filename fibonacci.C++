#include<iostream>
using namespace std;

int main(){
    int a=0,b=1,c,n,i=3;
    cout<<"enter the number n: ";
    cin>>n;
    cout<<a<<"\t "<<b<<" \t";
    while(i<=n){
        c=a+b;
        cout<<c<<" ";
        a=b;
        b=c;
        i++;
    }
}