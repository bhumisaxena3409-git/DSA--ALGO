#include <iostream>
#include <vector>
using namespace std;
int majorityelement(vector <int>& nums){
    int n=nums.size();
     for(int val:nums){
        int freq=0;
        for(int i:nums){
            if(val==i){
                freq++;
            }
        }
    if(freq>n/2){
           return val;
        }
    }
    return -1;
}
int main(){
    vector <int> nums={1,2,2,1,1,1};
    int f=majorityelement(nums);
    cout<<"ans is"<<f;
    
   
    return 0;
}