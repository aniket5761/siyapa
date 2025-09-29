#include<iostream>
#include<stack>
#include<vector>
using namespace std;
class TreeNode
{
public:
    TreeNode* left;
    TreeNode* right;
    int val;
    
};
vector<int> PreorderStack(TreeNode* root){
    stack<TreeNode> st;
    if(root) st.push(root);
    while(st.size()>0){
        TreeNode* temp = st.top();
        st.pop();
        cout<<temp->val;
        if(temp->right!=NULL) st.push(temp->right);
        if(temp->left !=NULL) st.push(temp->left);
    }
}
int main(){

}