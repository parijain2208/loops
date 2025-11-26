#include<iostream>
using namespace std;
int main(){
    int n,cube;
    cout<<"enter range";
    cin>>n;
    for (int i=1;i<=n;i++){
        cube=i*i*i;
        cout<<cube<<endl;
    }
}