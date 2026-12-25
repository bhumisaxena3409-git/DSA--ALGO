#include <iostream>
#include <vector>
using namespace std;
int main(){
    // vector<char> ch(3,'a');
    // for(char i:ch){
    //     cout<<i<<endl;
    // }
    // vector<int> vec;
    // cout<<"size="<<vec.size()<<endl;
    // vec.push_back(76);
    // vec.push_back(36);
    // cout<<"size="<<vec.size()<<endl;
    // vec.push_back(56);
    // cout<<"size="<<vec.size()<<endl;
    // for(int i:vec){
    //     cout<<i<<endl;
    // }
    // cout<<endl;
    // cout<<vec.at(1);

    // vector<int> vec;
    // vec.push_back(88);
    // vec.push_back(99);
    // vec.push_back(45);
    // vec.push_back(25);
    // cout<<vec.size()<<endl;
    // cout<<vec.capacity()<<endl;

    vector<int> vec={6,7,8,7,6};
    int ans=0;
    for(int i:vec){
       ans=ans^i;
    }
    cout<<ans;



    return 0;
}