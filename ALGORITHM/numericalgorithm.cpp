#include<iostream>
#include<vector>
#include<numeric>
#include<algorithm>
using namespace std;
int main()
{   
    // vector<int>arr(5);
    // arr[0]=1;
    // arr[1]=2;
    // arr[2]=3;
    // arr[3]=4;
    // arr[4]=5;
    // int sum=accumulate(arr.begin(),arr.end(),0);
    // cout<<sum<<endl; //-->15
    
    // vector<int>a(3);
    // a.push_back(1);
    // a.push_back(2);
    // a.push_back(3);
    
    // vector<int>b(3);
    // b.push_back(3);
    // b.push_back(4);
    // b.push_back(5);
    
    // int ans=inner_product(a.begin(),a.end(),b.begin(),0);
    // cout<<ans<<endl; //-->26
    // int ans2=inner_product(a.begin(),a.end(),b.begin(),1000);
    // cout<<ans2<<endl; //-->1026

    // vector<int>a;//-->yaha a ka size nhi likhna tabhi ans sahi aaega
    // a.push_back(1);
    // a.push_back(2);
    // a.push_back(3);

    // vector<int>result(a.size());
    // partial_sum(a.begin(),a.end(),result.begin());
    // for(int i:result){
    //     cout<<i<<" ";
    // }

    vector<int>a(6);
    iota(a.begin(),a.end(),20);
    for(int i:a){
        cout<<i<<" ";
    }


    return 0;
}