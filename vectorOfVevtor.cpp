#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void printv(vector<vector<int>>v){
    for(int i=0;i<v.size();i++){
        vector<int>&temp=v[i];
        int a=temp[0];
        int b=temp[1];
        cout<<a<<" "<<b<<endl;
    }
}

bool mycomp(vector<int>&a,vector<int>&b){  //&a and &b are reference of a and b lagana mat bhulna lakshya bola tha;
    return a[1]<b[1];//incresing order of 1 index
    //return a[0]<b[0];//increasing order of 0 index
    //return a[1]>b[1];//decreasing order of 1 index
    //return a[0]>b[0];//decreasing order of 0 index
}
int main(){
    vector<vector<int>>v;
    int n;
    cout<<"entr the size of v=";
    cin>>n;
    
    for(int i=0;i<n;i++){
        int a,b;
    cout<<"entr the val of a=";
    cin>>a;
    cout<<"entr the val of b=";
    cin>>b;
        vector<int>temp;
        temp.push_back(a);  // 1st element of temp vector
        temp.push_back(b);  // 2nd element of temp vector
        v.push_back(temp);  // push temp vector into v vector
    }
    cout<<"printing vector of vector"<<endl;
    printv(v);
    cout<<"sorting vector of by 1 index"<<endl;
    sort(v.begin(),v.end(),mycomp);
    printv(v);
    //normal sorting karoge to 0 index pe sort hoga
}