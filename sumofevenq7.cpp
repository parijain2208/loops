#include<iostream>
using namespace std;
int main(){
    int n,sum=0,d;
    cout<<"enter number";
    cin>>n;
    while (n!=0){
        d=n%10;
        if (d%2==0){
            sum+=d;
        }
        n=n/10;
    }
    cout<<sum;
}