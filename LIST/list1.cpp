#include<iostream>
#include<list>
using namespace std;
int main(){

    list<int>a;
    list<int>b;
    a.push_back(2);
    a.push_back(3);
    a.push_front(4);

    b.push_back(12);
    b.push_back(13);
    b.push_front(14);
    b.push_back(15);
    
    list<int> ::iterator it=a.begin();
    while(it!=a.end()){
         cout<<*it<<" ";
         it++;
    }
    cout<<endl;
    a.push_front(5);
    a.push_back(10);

    list<int> ::iterator it1=a.begin();
    while(it1!=a.end()){
         cout<<*it1<<" ";
         it1++;
    }
    cout<<endl;
    a.push_back(4);
    a.remove(4);
    
    list<int> ::iterator it2=a.begin();
    while(it2!=a.end()){
         cout<<*it2<<" ";
         it2++;
    }
    cout<<endl;

    swap(a,b);
    list<int> ::iterator it3=a.begin();
    while(it3!=a.end()){
         cout<<*it3<<" ";
         it3++;
    }

    return 0;
}