#include <iostream>
#include <vector>
#include <queue>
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
int main(){
    int n;
    cin>>n;
    Node* root=NULL;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        root=insert(root,x);
    }
    vector<long long>level;
    queue<pair<Node*,int>>q;
    q.push({root,0});
    while(!q.empty()){
        auto [node,lvl]=q.front(); q.pop();
        if((int)level.size()<=lvl){
            level.resize(lvl+1,0);
        }
        level[lvl]+=node->val;
        if(node ->left) q.push({node->left,lvl+1});
        if(node->right) q.push({node->right,lvl+1});
    }
    cout<<level.size()<<"\n";
    for(long long x: level) cout<<x<<" ";
    cout<<"\n";
}
