#include <iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter the values \n";
    cin>>a>>b>>c;
    if(a>b){
        if(a>c){
            cout<<"a is greatest "<<a;
        }
        else{
            cout<<"b is greatest "<<b;
        }
    }
    else{
        cout<<"c is greatest "<<c;
    }
}