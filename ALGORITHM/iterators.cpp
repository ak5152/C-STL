#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

 void doubleElement(int a){
    cout<<a*2<<endl;
 }

 bool findeven(int a){
    return a%2==0;
 }
int main()
{
    vector<int>arr(6);
    // arr[0]=11;
    // arr[1]=20;
    // arr[2]=30;
    // arr[3]=40;
    // arr[4]=50;

    // for_each(arr.begin(),arr.end(),doubleElement); --->20,40,60,80,100

    // int target=40;
    // auto it=  find(arr.begin() ,arr.end(),target); --> it will return the iterator of the target element for ex-> here 40;
    // cout<<*it<<endl;                               -->agar 40 ke jagah 400 arhe to 0 return karega

    // auto it=find_if(arr.begin(),arr.end(),findeven); --->jo bhi pali even no. milega to use return kar dega
    // cout<<*it<<endl;
    
    // arr[0]=11;
    // arr[1]=20;
    // arr[2]=30;
    // arr[3]=11;
    // arr[4]=11;

    // int ans = count(arr.begin(),arr.end(),11);
    // cout<<ans<<endl; //-->3

    // arr[0]=11;
    // arr[1]=20;
    // arr[2]=30;
    // arr[3]=40;
    // arr[4]=50;

    // int ans=count_if(arr.begin(),arr.end(),findeven);
    // cout<<ans<<endl; 

    // arr[0]=11;
    // arr[1]=20;
    // arr[2]=30;
    // arr[3]=40;
    // arr[4]=50;
    // sort(arr.begin(),arr.end());
    // for(int i :arr){
    //     cout<<i<<" ";
    // }
    // cout<<endl;


    // reverse(arr.begin(),arr.end());
    // for(int i :arr){
    //     cout<<i<<" ";
    // }

    // arr[0]=11;
    // arr[1]=20;
    // arr[2]=30;
    // arr[3]=40;
    // arr[4]=50;
    // arr[5]=60;
    
    // rotate(arr.begin(),arr.begin()+3,arr.end()); --> 40,50,60,11,20,30 aur left shift ka apne se try karo
    // for(int i :arr){
    //     cout<<i<<" ";
    // }

    // arr[0]=11;
    // arr[1]=11;
    // arr[2]=11;
    // arr[3]=41;
    // arr[4]=20;
    // arr[5]=50;
 
    // auto it=unique(arr.begin(),arr.end());
    // //iterator se pahle sare unique element the 
    // //iterator ke baad sare duplicate element honge
    // arr.erase(it,arr.end());
    // for(int i :arr){
    //     cout<<i<<" ";
    // }
    
    // arr[0]=11;
    // arr[1]=20;
    // arr[2]=30;
    // arr[3]=43;
    // arr[4]=50;
    // arr[5]=61;
    // auto it=partition(arr.begin(),arr.end(),findeven);
    // //matlab iteration se pahle sare even no. honge and iteration ke baad sare odd numbers honge
    // for(int i :arr){
    //     cout<<i<<" ";
    // }



    return 0;
}