#include <iostream>
using namespace std;
int main(){
//     int n=5;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n-i-1;j++){
//                cout<<" ";
//         }
//         for(int j=1;j<=i+1;j++){
//                cout<<j;
//         }
//         for(int j=i;j>0;j--){
//             cout<<j;
//         }
//         cout<<endl;
//     }
// return 0
// }
// int n=5;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n-i-1;j++){
//                cout<<" ";
//         }
//         for(int j=1;j<=(2*i-1);j++){
//                cout<<j;
//         }
//         for(int j=1;j<=i;j++){
//             cout<<j;
//         }
//         cout<<endl;
//     }
     for(int i=0;i<=3;i++){
        for(int j=0;j<=3-i-1;j++){
             cout<<" ";
        }
        cout<<"*";
        if(i!=0){
            for(int j=0;j<=2*i-1;j++){
             cout<<" ";
        }
        cout<<"* ";
        }
        cout<<endl;
     }
     
     
           
     for(int i=0;i<=3-1;i++){
        for(int j=0;j<=i+1;j++){
             cout<<" ";
        }
        cout<<"* ";
        if(i!=3-2){
            for(int j=0;j<=2*(3-i)-5;j++){
             cout<<" ";
        }
        cout<<"*";
        }
        cout<<endl;
    }
     
    return 0;
}