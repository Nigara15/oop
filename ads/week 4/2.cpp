#include <iostream>
using namespace std;
struct Node {
    int val;
    Node *left, *right;
    Node(int v): val(v),left(NULL), right(NULL){}
};
Node* insert(Node* root, int v){
    if(!root) return new Node(v);
    if(v<root->val) root->left = insert(root->left,v);
    else root->right = insert(root->right, v);
    return root;
}
Node *find(Node* root, int x){
    if(!root) return NULL;
    if(root->val==x) return root;
    if(x<root->val) return find(root->left,x);
    else return find(root->right,x);
}
int countS(Node* root){
    if (!root) return 0;
    return 1+ countS(root->left) + countS(root->right);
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
    int target;
    cin>>target;
    Node* node=find(root,target);
    cout<<countS(node)<<"\n";
    return 0;
}
