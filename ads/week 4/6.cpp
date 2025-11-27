#include <iostream>
using namespace std;
struct Node{
    int val;
    Node *left,*right;
    Node(int v): val(v), left(NULL), right(NULL) {}
};
Node* insert(Node* root, int v){
    if(!root) return new Node(v);
    if(v<root->val) root->left = insert(root->left,v);
    else root->right=insert(root->right,v);
    return root;
}
int counttr(Node* root){
    if(!root) return 0;
    int cnt=0;
    if(root->left && root->right) cnt++;
    cnt+=counttr(root->left);
    cnt+=counttr(root->right);
    return cnt;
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
    cout<<counttr(root);
}