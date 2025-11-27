#include <iostream>
#include <vector>
#include <queue>
using namespace std;
struct Node {
    int left=-1;
    int right=-1;
};
int main(){
    int n;
    cin>>n;
    vector<Node> tree(n+1);
    for(int i=0;i<n-1;i++){
        int x,y,z;
        cin>>x>>y>>z;
        if(z==0) tree[x].left = y;
        else tree[x].right=y;
    }
    queue<int>q;
    q.push(1);
    int m=0;
    while(!q.empty()){
        int sz=q.size();
        m=max(m,sz);
        for(int i=0;i<sz;i++){
            int v=q.front();
            q.pop();
            if (tree[v].left !=-1) q.push(tree[v].left);
            if (tree[v].right !=-1) q.push(tree[v].right);
        }
    }
    cout<<m<<"\n";
}