// #include <iostream>
// using namespace std;
// int main(){
//     int arr[5]={45,66,2,12,44};
//     int key,found=0;
//     cout<<"enter key to find:";
//     cin>>key;
//     for(int i=0;i<5;i++){
//         if(arr[i]==key){
//             cout<<"element is found at position :"<<i<<endl;
//             found=1;
//             break;
//         }
//     }
//     if(found=0){
//         cout<<"element is not found";
//     }
// return 0;
// }




// #include <iostream>
// using namespace std;
// void reverse(int arr[],int size){
//     int start=0,end=size-1;
//     while(start<end){
//         swap(arr[start],arr[end]);
//         start++;
//         end--;
//     }
// }
// int main(){
//     int arr[5]={10,20,30,66,7};
//     int size=5;
//     reverse(arr,size);
//     for(int i=0;i<size;i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
//     return 0;
// }




// #include <iostream>    
// using namespace std;
// void swapmaxmin(int arr[],int n){
//     int maxindex=0;
//     int minindex=0;
//     for(int i=0;i<n;i++){
//         if(arr[i]<arr[minindex]){
//             minindex=i;
//         }
//         if(arr[i]>arr[maxindex]){
//             maxindex=i;
//         }
//     }
//     swap(arr[minindex],arr[maxindex]);
//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
// }
// int main(){
//     int arr[5]={33,23,54,20,30};
//     int n=5;
//     swapmaxmin(arr,n);
    


//     return 0;
// }

#include <iostream>
using namespace std;
void unique(int arr[],int n){
    for(int i=0;i<n-1;i++){
      for(int j=i+1;j<n;j++){
        if(arr[i]!=arr[j]){
            cout<<arr[i]<<" ";
        }
      }
    }
}
int main(){ 
    int arr[]={2,6,2,1,8,9,8,6,11};
    int n=9;
    unique(arr,n);
}

