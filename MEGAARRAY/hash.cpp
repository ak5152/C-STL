#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int main(){
    vector<int>v={1,2,3,4,1,2,3};
    unordered_map<int,int>p;
    for(int i:v){
        p[i]++;
    }
    for(int j:v){
        if(p[j]==1){
            cout<<j;
        }
    }
    return 0;
}