#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){

    vector<int>arr;
    arr.push_back(22);
    arr.push_back(11);
    arr.push_back(55);
    arr.push_back(66);
    arr.push_back(77);

    //agar vector se heap banane hai toh make_heap ka use karte hai
    make_heap(arr.begin(),arr.end());
    for(int i:arr){
        cout<<i<<" ";//--->77 66 55 22 11
    }
    cout<<endl;
    
    //INSERTION--->pahle push_back karke fir push_heap karke heap banate hai
     arr.push_back(99);
     for(int i:arr){
         cout<<i<<" "; // 77 66 55 22 11 99 --> acc to this the heap is formed
     }
     cout<<endl;

      push_heap(arr.begin(),arr.end());
    // we use push_heap to make the heap
    // push_heap(arr.begin(),arr.end());
     for(int i:arr){
         cout<<i<<" "; // 99 66 77 22 11 55  --> acc to this the heap is formed
     }
     cout<<endl;

    //DELETION
    pop_heap(arr.begin(),arr.end());
    // pop_heap karne ke baad ham vector ke last element ko pop_back kar dete hai
    arr.pop_back();
    for(int i:arr){
        cout<<i<<" "; // 77 66 55 22 11 --> acc to this the heap is formed
    }
    cout<<endl;

    //SORT HEAP
    sort_heap(arr.begin(),arr.end());
    for(int i:arr){
        cout<<i<<" "; // 11 22 55 66 77 --> acc to this the heap is formed
    }


    return 0;
}