#include <iostream>
using namespace std;
    void change(int arr[],int size){
        for(int i=0;i<size;i++){
            arr[i]=2*arr[i];
        }
    }
    int main(){
        int arr[5]={12,3,23,43,22};
        change(arr,5);          //arr means address of 1st element
        for(int i=0;i<5;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    return 0;
}
