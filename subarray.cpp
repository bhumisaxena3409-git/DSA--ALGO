#include <iostream>
using namespace std;
int main(){
    int arr[5]={1,2,3,4,5};
    int n=5;
    int maxsum=INT_MAX;
    for(int i=0;i<n;i++){
        int currsum=0;
        for(int j=i;j<n;j++){
            currsum+=arr[n];
            maxsum=max(currsum,maxsum);
        }
    }
    cout<<"max is:"<<maxsum;

    return 0;
}