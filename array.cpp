#include <iostream>
using namespace std;
int main(){
    int arr[50];
    int max=INT_MIN;
    int n;
    int smallest=INT_MAX;
    cout<<"enter no of element:"<<endl;
    cin>>n;
    cout<<"enter elements:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    cout<<"larger element is:" <<max<<endl;
    
    return 
    0;
    //my second git
    
}