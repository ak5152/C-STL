#include<iostream>
using namespace std;

 class functorOne{
    public:
            bool operator()(int a, int b){
                //descending order me compare karna chahta hai
                // if a>b return true then a will be placed before b
                // that's why descending order me sort karta hai
                return a>b;
            }          
 };

int main()
{   functorOne cmp;
    if(cmp(2,3)){
        cout<<"2 is greater than 3"<<endl;
    }
    else{
        cout<<"3 is greater than 2"<<endl;
    }
    
    return 0;
}
 
 