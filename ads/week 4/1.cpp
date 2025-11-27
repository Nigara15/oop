#include <iostream>
using namespace std;
struct Node{
    int val;
    Node *left,*right;
    Node(int v){
        val=v;
        left=right=NULL;
    }
};
Node* insert(Node* root,int v){
    if(!root) return new Node(v);
    if(v<root->val) root->left = insert(root->left,v);
    else root->right = insert(root->right,v);
    return root;
}
bool check(Node* root,string path){
    Node* cur=root;
    for(char c: path){
        if(!cur) return false;
        if(c=='L') cur=cur->left;
        else cur=cur->right;
    }
    return cur!=NULL;
}
int main(){
    int n,m;
    cin>>n>>m;
    Node* root=NULL;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        root=insert(root,x);
    }
    for(int i=0;i<m;i++){
        string s;
        cin>>s;
        if(check(root,s)) cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}