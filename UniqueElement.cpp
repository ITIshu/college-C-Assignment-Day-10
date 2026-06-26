#include<iostream>
#include<vector>
#include<string>
#include<utility>
#include<set>
using namespace std;
int main(){
    set<int> s={11,22,33,44,44,66,77,76,90,90};
    for(int x: s)
    cout<<x<<" ";
    return 0;
}