#include <iostream>
using namespace std;
struct Node{
    int val;
    Node* left;
    Node* right;
    Node(int v): val(v),left(NULL),right(NULL){}
};
Node* insert(Node* root,int x){
    if(!root) return new Node(x);
    if(x<root->val) root->left = insert(root->left,x);
    return root;
}
void preorder(Node* root){
    if(!root) return;
    cout<<root->val<<" ";
    preorder(root->left);
    preorder(root->right);
}
int main(){
    int n;
    cin>>n;
    Node* root=NULL;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        root=insert(root,x);
    }
    int k;
    cin>>k;
    Node* cur=root;
    while(cur && cur->val!=k){
        if(k<cur->val) cur=cur->left;
        else cur=cur->right;
    }
    preorder(cur);
    cout<<"\n";
}
