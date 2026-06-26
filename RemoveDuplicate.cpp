#include<iostream>
#include<vector>
#include<string>
#include<utility>
#include<set>
using namespace std;
int main(){
    int arr[]={1,1,2,3,4,5};
    set<int>s(arr,arr+4);
    for(int x:s)
    cout<<x<<" ";
    return 0;
}