#include<iostream>
#include<queue>
using namespace std;
int main(){
    // priority_queue<int>pq;
    // pq.push(1);
    // pq.push(23);
    // pq.push(3);
    // pq.push(4);
    // pq.push(5);
    // cout<<pq.top()<<endl;

    priority_queue<int,vector<int>,greater<int>>pq;
    pq.push(100);
    pq.push(56);
    pq.push(75);
    cout<<pq.top()<<endl;
}