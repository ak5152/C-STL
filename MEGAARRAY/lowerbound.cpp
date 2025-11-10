#include<iostream>
#include<vector>
using namespace std;
int main(){
vector<int>v={1,2,2,2,2,3,3,4,5,5};
auto it1=lower_bound(v.begin(),v.end(),20);
cout<<*(it1);

return 0;
}