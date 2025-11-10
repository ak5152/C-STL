#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    vector<int> first;
    first.push_back(1);
    first.push_back(2);
    first.push_back(3);
    first.push_back(4);

    vector<int> second;
    second.push_back(3);
    second.push_back(4);
    second.push_back(5);
    second.push_back(6);

    //finding Union of two vectors
    vector<int> result;

    set_union(first.begin(), first.end(), second.begin(), second.end(), inserter(result, result.begin()));    

    for(int i: result){
        cout<<i<<" ";   //---> 1 2 3 4 5 6 -->union of two vectors first and second
    }
    cout<<endl;

    //finding intersection of two vectors
    vector<int> result1;
    set_intersection(first.begin(), first.end(), second.begin(), second.end(), inserter(result1, result1.begin()));
    for(int i: result1){
        cout<<i<<" ";   //---> 3 4 -->intersection of two vectors first and second
    }
    cout<<endl;

    //finding difference of two vectors
    vector<int> result2;
    set_difference(first.begin(), first.end(), second.begin(), second.end(), inserter(result2, result2.begin()));
    for(int i: result2){
        cout<<i<<" ";   //---> 1 2 -->difference of two vectors first and second
    }
    cout<<endl;

    //symmetric difference of two vectors
    vector<int> result3;    
    set_symmetric_difference(first.begin(), first.end(), second.begin(), second.end(), inserter(result3, result3.begin()));
    for(int i: result3){
        cout<<i<<" ";   //---> 1 2 5 6 -->symmetric difference of two vectors first and second
    }
    cout<<endl;



    return 0;

}