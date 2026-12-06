#include<bits/stdc++.h>
using namespace std;
void convert(vector<int>&arr){
    int n= arr.size();
    for(int i=(n-2)/2;i>=0;i--){
        int child = 2*i+1;
        if(child+1<n && arr[child+1]>arr[child]) child++;
        int curr = i;
        while(child<n && arr[curr]<arr[child]){
            swap(arr[curr],arr[child]);
            curr = child;
            child = 2*curr+1;
            if(child+1<n && arr[child+1]>arr[child]) child++;

        }
    }
}
int main(){
    vector<int>arr = {10,15,30,17,60,40,35};
    convert(arr);
    for(int i:arr) cout<<i<<" ";
}