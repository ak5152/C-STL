#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v={1,2,3,4,5,6,7,8,9,10};

    //forward moving iterator
    // vector<int>::iterator it=v.begin();
    // while(it!=v.end()){
    //     //write
    //     *it=*it+2;
    //     //read
    //     cout<<*it<<" ";
    //     it++;
    // }cout<<endl;

    //backward moving iterator
    // vector<int>::iterator it1=v.end();
    // while(it1!=v.begin()){
    //     it1--;
    //     //write
    //     *it1=*it1+2;
    //     //read
    //     cout<<*it1<<" ";
    // }cout<<endl;

    // now random moving iterator
    vector<int>::iterator it2=v.begin()+3;
    cout<<*it2<<endl;



    return 0;
}