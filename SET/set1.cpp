#include<iostream>
#include<set>
#include<unordered_set>
using namespace std;
int main(){
    unordered_set<int>st;
    st.insert(10);
    st.insert(19);
    st.insert(20);
    st.insert(3);

    unordered_set<int> ::iterator it=st.begin();
    while(it!=st.end()){
        cout<<*it<<endl;
        it++;
    }
}