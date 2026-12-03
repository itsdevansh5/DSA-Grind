#include<bits/stdc++.h>
using namespace std;
class MaxHeap{
   vector<int>arr;
   public:
   MaxHeap(){
   }
   void insert(int k){
      this->arr.push_back(k);
      int idx = arr.size()-1;
      while(idx>0 && arr[idx]>arr[(idx-1)/2]){
        std::swap(arr[idx],arr[(idx-1)/2]);
        idx= (idx-1)/2;
      }

   }
   void del(){
      if(arr.empty()){
        return;
      }
      std::swap(arr[arr.size()-1],arr[0]);
      arr.pop_back();
      int idx=0;
      while(2*idx+1<arr.size()){
        int child=2*idx+1;
        if(child+1<arr.size() && arr[child+1]>arr[child]){
            child++;
        }
        if(arr[idx]>=arr[child]){
            break;
        }
        std::swap(arr[idx],arr[child]);
        idx=child;
      }
   }
   int top(){
      return arr[0];
   }
};


int main(){
vector<int>arr = {7,15,60,45,3};
MaxHeap hp;
for(int i=0;i<arr.size();i++){
hp.insert(arr[i]);
}
for(int i=0;i<arr.size();i++){
    int r = hp.top();
    arr[i] = r;
    hp.del();
}
for(int i:arr){
    cout<<i<<" ";
}
return 0;
}

//This takes memory O(n) , we should sort the array in place using heap sort by simply swapping popped element at array end ,array of heap
// also use heapify for building heap in O(n) time