#include<iostream>
#include<vector>
#include<string>
#include<utility>
#include<set>
using namespace std;
int main(){
    int a[]={1,2,3};
    int b[]={9,8,7};
    set<int>s;
    for(int x:a)
    s.insert(x);
    for(int x:b)
    s.insert(x);
    for(int x:s)
    cout<<x<<" ";
    return 0;
}