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
TreeNode LCAofBST(TreeNode* root, int p, int q){
    if(root->val < p && root->val > q) return root;
    if(root->val > p && root->val < q) return root;
    else if(root->val <p && root->val <q) LCAofBST(root->left , p ,q);
    else LCAofBST(root->right , p , q);
}
int main(){

}