#include <iostream>
using namespace std;

int main(){
    int a;
    cout<<"enter a number \n";
    cin>>a;
    if(a%5==0 && a%11==0){
        cout<<"it is divisible by both numbers";
    }
    else{
        cout<<"it is not divisible by both";
    }
}