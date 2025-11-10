#include<iostream>
#include<vector>
using namespace std;
int main(){
    // vector<vector<int>>arr(5,vector<int>(4,0));
    // int totalRows=arr.size();
    // int totalColumn=arr[0].size();
    
    //creating 2d vector with d/f columns

    vector<vector<int>>arr(4);

    arr[0]=vector<int>(4);
    arr[1]=vector<int>(2);
    arr[2]=vector<int>(5);
    arr[3]=vector<int>(3);

    int row=arr.size();
    
    
    
    
    return 0;
}