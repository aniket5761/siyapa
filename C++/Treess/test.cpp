#include<iostream>
#include<vector>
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


void helper(TreeNode* root , vector<int>&ans){
        if(root==NULL) return;
        helper(root->left, ans);
        ans.push_back(root->val);
        helper(root->right, ans);
}
void isValidBST(TreeNode* root) {
    vector<int> ans;
    helper(root, ans);
    for(int i=0; i<ans.size(); i++){
        cout<<ans[i];
    }
     
}
TreeNode* inorSucc(TreeNode* root){
    if(root->right==NULL) return NULL;
    root = root->right;
    while(root->left){
        root = root->left;
    }
    return root;
}
int main(){
    TreeNode* a = new TreeNode(2);
    TreeNode* b = new TreeNode(1);
    TreeNode* c = new TreeNode(3);
    
    a->left = b;
    a->right = c;
    isValidBST(a);

      
}