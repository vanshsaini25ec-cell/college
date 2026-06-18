#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"a:";
    cin>>a;
    cout<<"b:";
    cin>>b;
    int c;
    c=b;
    b=a;
    a=c;
    cout<<"before swapping:"<<endl<<"a:"<<a<<endl<<"b:"<<b<<endl;
    cout<<"after swapping:"<<endl<<"a:"<<b<<endl<<"b:"<<a<<endl;
    return 0;
}