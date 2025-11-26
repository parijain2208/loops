#include <iostream>
using namespace std;
int main(){
    int n,fact=1,i=1;
    cout<<"enter number";
    cin>>n;
    while (i<=n){
        fact=fact*i;
        i++;
    }
    cout<<"factorial"<<fact;
}