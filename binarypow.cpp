#include <iostream>
using namespace std;
int power(int x,int n){
    if(n==0) return 1;
    if(x==0) return 0;
    if(x==1) return 1;
    if(x==-1&&n%2==0) return 1;
    if(x==1&&n%2!=0) return 1;
    if(n<0){
        x=1/x;
        n=-n;
    }
    int ans=1;
    while(n>0){
        if(n%2==0){
        ans*=x;
    }
        x=x*x;
        n/=2;
}
    return ans;
}
int main(){
int x=5,n=4;
int a=power(x,n);
cout<<a;

    return 0;
}