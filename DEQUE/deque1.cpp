#include<iostream>
#include<deque>
using namespace std;
int main(){
    deque<int>dq;
    
    dq.push_back(1);
    dq.push_back(2);
    dq.push_back(3);
    

    deque<int>pq;
    pq.push_back(4);
    pq.push_back(5);
    pq.push_front(6);

    deque<int>::iterator it=dq.begin();
    while(it!=dq.end()){
        cout<<*it<<" ";
        it++;
    }
    cout<<endl;
    deque<int>::iterator it1=pq.begin();
    while(it1!=pq.end()){
        cout<<*it1<<" ";
        it1++;
    }
    cout<<endl;
    cout<<dq[0]<<" "<<dq[2];//sari property deque ki list jaisi hai iske sare function bhi uske functions jaise(clear,erase,push_back,push_front)se match karte hai lekin dq[o] is property
    //se bas ise vector jaisa bataya gaya hai;
    dq.swap(pq);
    cout<<endl;
    cout<<dq[0]<<" "<<dq[2];
    

    return 0;

}