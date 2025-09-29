#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class TreeNode{
public:
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int val){
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
int maxlevel(TreeNode* root){
    if(root==NULL) return 0;
    return 1 + max(maxlevel(root->left),maxlevel(root->right));
};
void display(TreeNode* root ,int level,int currentlevel){
    if(root==NULL) return;
    if(currentlevel==level){
    cout<<root->val<<" ";
    return;
    }
    display(root->left,level,currentlevel+1);
    display(root->right,level,currentlevel+1);
};
void helper(TreeNode* root,int currentlevel){
    int m = maxlevel(root);
    for(int i=1; i<=m; i++){
        display(root,i , currentlevel);
    }
}
vector<vector<int>> levelOrder(TreeNode* root){
    vector<vector<int>> finalans;
    vector<int>ans;
    return finalans;
}
int main(){
    TreeNode* a = new TreeNode(1);
    TreeNode* b = new TreeNode(2);
    TreeNode* c = new TreeNode(3);
    TreeNode* d = new TreeNode(229);
    TreeNode* e = new TreeNode(5);
    TreeNode* f = new TreeNode(6);
    TreeNode* g = new TreeNode(69);
    a->left = b;
    a->right = c;
    b->right = d;
    b->left = e;
    c->right = f;
    c->left = g;
    int currentlevel = 1;
    helper(a, currentlevel);


}