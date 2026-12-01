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
   void display(){
    for(int i:arr){
        cout<<i<<" ";
    }
   }


};
int main() {

    MaxHeap hp;
    vector<int>arr={8,15,30,75,60};
    for(int i=0;i<arr.size();i++){
        hp.insert(arr[i]);
    }
    hp.display();
    hp.del();
    hp.display();

    
    return 0;
}