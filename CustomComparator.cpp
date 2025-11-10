#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

bool mycomp(int &a,int &b){
    return a<b;
}
int main(){
    vector<int>v={1,2,3,4,5,6,7,8,9,10};
    sort(v.begin(),v.end(),mycomp);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}