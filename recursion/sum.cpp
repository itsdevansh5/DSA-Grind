#include<bits/stdc++.h>
using namespace std;
int sum(int n){
    if(n==0) return 0;
    return n+sum(n-1);
}
int main() {
    int a=10;
    cout<<sum(10);
    
    return 0;
}