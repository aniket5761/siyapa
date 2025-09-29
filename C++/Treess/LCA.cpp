bool Exists(Node* root, Node* target){
    if(root==NULL) return false;
    else if(root==target) return true;
    return Exists(root->left,target) || Exists(root->right,target);
}
Node* LCA(Node*root, Node*p, Node*q){
    //if(Exists(root->left,p) && Exists(root->right,q)) return root;
    //else if(p==root || q==root) return root;
    //else if(Exists(root->right,p) && Exists(root->left,q)) return root;
    if(Exists(root->right,p) && Exists(root->right,p)) LCA(root->right, p, q);
    else if(Exists(root->left,p) && Exists(root->left,p)) LCA(root->left, p, q);
    else return root;
}
