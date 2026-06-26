#include<iostream>
#include<vector>
#include<string>
#include<utility>
#include<set>
using namespace std;
int main(){
    int arr[]={1,2,2,3,4,5,4};
    set<int>s(arr,arr+6);
    cout<<"Distinct elements";
    cout<<s.size();
    return 0;
}