#include<iostream>
#include<map>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<string,string>table;
    //creation method 1
    table["in"]="INDIA";
    //creation method 2
    table.insert(make_pair("en","England"));
    //creation method 3
    pair<string,string>p;
    p.first="br";
    p.second="BRAZIL";
    table.insert(p);

    cout<<table.size()<<endl;
    table.clear();
    cout<<table.size()<<endl;

    if(table.empty()==true){
        cout<<"table is empty";
    }
    else{
        cout<<"table is not empty";
    }
}