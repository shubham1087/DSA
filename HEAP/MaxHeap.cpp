#include<iostream>
using namespace std;

class MaxHeap{
 int *arr;
 int size; // total element in heap
 int total_size; // total size of array

 public:
 MaxHeap(int n)
 {
   arr = new int[n];
   size = 0;
   total_size = n;
 }
 // insert into Heap
 void insert(int ele)
 {
   // if heap size is available or not
    if(size == total_size)
    {
      cout<<"Heap Overflow\n";
    }

    arr[size] = ele;
    int index = size;
    size++;

    // compare it with its parent

    while(index>0 && arr[(index-1)/2] < arr[index])
    {
      swap(arr[index], arr[(index-1)/2]);
      index = (index-1)/2;
    }
    cout<<arr[index]<<" is inserted into the heap\n";
 }

 
 void display()
  {
    for(int i=0;i<size;i++)
    {
      cout<<arr[i]<<" ";
    }
  }

  void Heapify(int index)
  {
    int largest = index;
    int left = 2*index+1;
    int right = 2*index+2;

    // Largest will store the index of the element which is greater between parent, left child, right child

    if(left<size && arr[left]>arr[largest])
    largest = left;
    if(right<size && arr[right]>arr[largest])
    largest = right;

    if(largest != index)
    {
      swap(arr[index], arr[largest]);
      Heapify(largest);
    }
  }

void Delete()
  {
    if(size==0){
      cout<<"Heap Underflow\n";
      return;
    }
    cout<<arr[0]<<"delete from heap\n";
    arr[0]=arr[(size-1)];
    size--;

    if(size==0) return;

    Heapify(0);
 
  }
  
};
int main()
{
  MaxHeap H1(6);
  H1.insert(4);
  H1.insert(14);
  H1.insert(11);
  H1.Delete();
  H1.insert(21);
  H1.insert(18);
  H1.insert(3);
  H1.display();
  H1.Delete();
   H1.display();
}