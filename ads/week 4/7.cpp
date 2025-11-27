#include <iostream>
using namespace std;
struct Node{
    int val;
    Node *left,*right;
    Node(int v): val(v),left(NULL), right(NULL){}
};
Node* insert(Node * root, int v){
    if (!root) return new Node(v);
    if(v<root->val) root->left=insert(root->left,v);
    else if (v>root->val) root->right=insert(root->right,v);
    return root;
}
int diametr=0;
int height(Node* root){
    if(!root) return 0;
    int lh=height(root->left);
    int rh=height(root->right);
    diametr=max(diametr,lh+rh+1);
    return max(lh,rh)+1;
}
int main(){
    int n;
    cin>>n;
    Node*root=NULL;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        root=insert(root,x);
    }
    height(root);
    cout<<diametr;
}