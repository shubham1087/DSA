#include<iostream>
using namespace std;

void Heapify(int arr[], int idx, int n){
 int largest = idx;
 int left = 2*idx+1;
 int right = 2*idx+2;

 if(left<n&& arr[left]>arr[largest])
 largest = left;
 if(right<n&& arr[right]>arr[largest])
 largest = right;

 if(largest!=idx){
  swap(arr[largest], arr[idx]);
  Heapify(arr,largest,n);
 }
}

void BuildMaxHeap(int arr[], int n){
// step down
for(int i=n/2-1;i>=0;i--){
  Heapify(arr,i,n);
}
}
void printHeap(int arr[], int n){
  for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
  }
}

void sortArray(int arr[], int n){
  for(int i=n-1;i>0;i--){
    swap(arr[i],arr[0]);
    Heapify(arr,0,i);
  }
}
int main(){
int arr[] = {10,3,8,9,5,13,18,14,11,70};
BuildMaxHeap(arr,10);
sortArray(arr,10);
printHeap(arr,10);
}