#include<bits/stdc++.h>
using namespace std;
class MaxHeap{
   vector<int>arr;
   public:
   MaxHeap(vector<int>&arr){
    this->arr = arr;
   }
  void Heapify() {
    int n = arr.size();
    for (int i = n / 2 - 1; i >= 0; i--) {
        int idx = i;
        while (2 * idx + 1 < n) {
            int child = 2 * idx + 1;
            if (child + 1 < n && arr[child] < arr[child + 1]) {
                child++;
            }
            if (arr[idx] >= arr[child]) {
                break;
            }
            swap(arr[idx], arr[child]);
            idx = child;
        }
    }
}
   void display(){
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
   }
};
int main() {
    vector<int>arr = {56,75,18,9};
    MaxHeap hp(arr);
    hp.Heapify();
    hp.display();


    return 0;
}