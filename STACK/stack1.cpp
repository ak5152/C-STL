#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int>s;
    stack<int>st;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    st.push(11);
    st.push(22);
    st.push(33);
    st.push(45);

    s.swap(st);
    cout<<s.top();
}