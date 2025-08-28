#include <iostream>
using namespace std;

int main(){
    int arr[4];
    cout<<"enter number\n";
    for (int i =0 ; i<=3;i++){
        cin>>arr[i];
    }
    for (int i =3 ; i>=0;i--){
        cout<<arr[i];
    }
}