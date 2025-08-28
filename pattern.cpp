#include <iostream>
using namespace std;
int main(){
    int star;
    cout<<"enter start\n";
    cin>>star;
    for (int i =0 ; i<=star;i++){
        for(int j =0 ;j <=star-i;j++){
            cout<<" ";
        }
        for (int k=0;k<=(i*2)-1;k++){
            cout<<"*";
        }
        cout<<endl;
    }

}