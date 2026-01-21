#include<iostream>
#include<vector>
using namespace std;

class Node{
public:
 int data;
 Node *left,*right;

 Node (int value){
  data = value;
  left=right=NULL;
 }
};

Node *insert(Node *root,int target){
 if(!root){
  Node *temp = new Node(target);
  return temp;
 }
 if(target < root->data) // left side
 root->left = insert(root->left,target);
 else // right side
 root->right = insert(root->right,target);

 return root;
}

void inorder(Node *root,vector<int>&ans){
  if(!root) return;
  // left side
  inorder(root->left,ans);
  ans.push_back(root->data);
  inorder(root->right,ans);
}

bool search(Node *root, int target){
  if(!root) return 0;
if(root->data == target) return 1;
 
if(target < root->data)
return search(root->left,target);
else
return search(root->right,target);
}
int main(){
 int arr[] = {6,3,17,5,11,18,2,1,20,14};
 Node *root = NULL;
 int n = sizeof(arr)/sizeof(arr[0]);
 for(int i=0;i<n;i++){
  root = insert(root,arr[i]);
 }
//  vector<int>ans;
//  inorder(root,ans);
//  for(int i=0;i<ans.size();i++){
//   cout<<ans[i]<<" ";
//  }

 cout<<search(root,23)<<endl;
}