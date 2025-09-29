#include<iostream>
using namespaces std; 
class TreeNode
{
public:
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int val){
        this->val = val;
        left = right = NULL;
    }
    
};

void InsertBST(TreeNode* root, int val){
    if(root==NULL){
        TreeNode* temp = New TreeNode(val);
        root = temp;
        return ;
    }
    else if(root->val > val){
        if(root->left ==NULL){
           root->left = New TreeNode(val);
        }
        else InsertBST(root->left , val);
    }
    else {
        if(root->right ==NULL){
           root->right = New TreeNode(val);
        }
        else InsertBST(root->right , val);
    }
}
int main(){

}