#include <iostream>
using namespace std;
int main(){
    int n,i,a=0,b=1;
    cout<<"enter no of terms";
    cin>>n;
    for (i=1;i<=n;i++){
        cout<<a<<" ";
        int temp =a+b;
        a=b;
        b=temp;
    }
}