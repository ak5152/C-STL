#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
     //binary search algorithm apply karna hai toh pehle array ko sort karna padega//
      vector<int> arr;
    //  arr.push_back(10);
    //  arr.push_back(20);
    //  arr.push_back(30);
    //  arr.push_back(40);
    //  arr.push_back(50);
    //  int target=30;
    //  bool it=binary_search(arr.begin(),arr.end(),30);//--> binary_search function returns true if the element is found in the array otherwise it returns false 
    //  cout<<it<<endl; //-->1

    //  arr.push_back(10);
    //  arr.push_back(20);
    //  arr.push_back(30);
    //  arr.push_back(40);
    //  arr.push_back(50);
    //  auto it=lower_bound(arr.begin(),arr.end(),35);//-->lower_bound function returns the iterator of the first element which is greater than or equal to the target element 
    //     cout<<*it<<endl; //-->40

    //  auto it2=upper_bound(arr.begin(),arr.end(),40);//-->upper_bound function returns the iterator of the first element which is greater than the target element
    //     cout<<*it2<<endl; //-->50 

    //   auto it3=equal_range(arr.begin(),arr.end(),40);//-->equal_range function returns the iterator of the first element which is greater than or equal to the target element and the iterator of the first element which is greater than the target element
    //     cout<<*it3.first<<" "<<*it3.second<<endl; //-->40 50 

    

    //USE OF MIN & MAX FUNCTION on two numbers
    // int a=3;
    // int b=5;
    // cout<<min(a,b)<<endl; //-->3
    // cout<<max(a,b)<<endl; //-->5

    //USE OF MIN & MAX FUNCTION in a range
    //  arr.push_back(10);
    //  arr.push_back(20);
    //  arr.push_back(30);
    //  arr.push_back(40);
    //  arr.push_back(50);

    //  auto it=min_element(arr.begin(),arr.end());//-->min_element function returns the iterator of the minimum element in the array
    //  cout<<*it<<endl; //-->10
    //  auto it2=max_element(arr.begin(),arr.end());//-->max_element function returns the iterator of the maximum element in the array
    //  cout<<*it2<<endl; //-->50

    

    return 0;
}