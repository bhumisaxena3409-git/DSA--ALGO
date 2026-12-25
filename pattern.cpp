
#include <iostream>
using namespace std;
int main(){
    int i,j;
// for(i=1;i<=4;i++){
//     for(j=1;j<=7;j++){
//        if(i==1&&j==4){
//         cout<<"* ";
//        }
//        else if(i==2&&(j==3||j==4||j==5)){
//         cout<<"* ";
//        }
//        else if(i==3&&(j==2||j==3||j==4||j==5||j==6)){
//         cout<<"* ";
//        }
//        else if(i==4&&(j==1||j==2||j==3||j==4||j==5||j==6||j==7)){
//         cout<<"* ";
//        }
//        else{
//         cout<<"  ";
//        }
//     }
//     cout<<endl;
// }
//     return 0;
// }
for(i=1;i<=6;i++){
    for(j=1;j<=6-i;j++){
        cout<<"  ";
    }
    for(j=1;j<=2*i-1;j++){
        cout<<"* ";
    }
    cout<<endl;
}
return 0;
}
// for(int i=1;i<=5;i++){
//     for(int j=1;j<=i;j++){
//         cout<<"  ";
//     }
//     for(j=1;j<=(2*5-2*i+1);j++){
//         cout<<"* ";
//     }
// cout<<endl;
// }
// return 0;
// }