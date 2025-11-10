#include<iostream>
#include<deque>
using namespace std;
int main(){

    
    deque<int> dq;
    dq.push_back(10);
    dq.push_back(20);
    dq.push_back(30);
    dq.push_back(40);
    dq.push_back(50);
    dq.push_front(5);


    //Backward Traversal
    deque<int>::iterator it = dq.end();
    while(it != dq.begin()){
        it--;       // ----> NOTE: it-- sabse pahle loop me likh liya jata hai
        //writting
        (*it)=*it+5;
        //reading
        
        cout<<*it<<" ";
    }
    cout<<endl;

    deque<int>pq;
    pq.push_back(10);
    pq.push_back(20);
    pq.push_back(30);
    pq.push_back(40);
    pq.push_back(50);
    pq.push_front(5);
    
    //Forward Traversal
    deque<int>::iterator it1 = pq.begin();
    while(it1 != pq.end()){
        //writting
        (*it1)=*it1+5;
        //reading
        cout<<*it1<<" ";
        it1++;
    }

    return 0;
}