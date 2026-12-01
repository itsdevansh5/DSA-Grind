#include<bits/stdc++.h>
using namespace std;
int fact(int n){
    cout<<"entering"<<n<<endl;
    if(n==0) return 1;
    int v=fact(n-1);
    cout<<"Leaving"<<n<<endl;
    
    return n*v;
}
int main() {
    int b=6;
    cout<<fact(6);
    return 0;
}