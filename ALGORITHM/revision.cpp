#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
//  void prdouble(int a){
//     cout<< 2*a <<" ";
//  }

int main(){
    vector<int>v={1,2,3,4,5};
    for(int i:v){
        cout<<i<<" ";
    }
    cout<<endl;
    //  for_each(v.begin(),v.end(),prdouble);
    //  cout<<endl;
    rotate(v.begin(),v.begin()+3,v.end()); 
    for(int a:v){
        cout<<a<<" ";
    }

    return 0;
}