bool isSame(Node* p , Node* q){ 
    //base case
    if(p==NULL && q==NULL) return true;

    if(p==NULL || q==NULL) return false;

    //root
    if(p->val!=q->val) return false;

    //leftsubtree
    bool Leftans = isSame(p->left, q->left);
    if(Leftans == false) return false;

    //rightsubtree
    bool Rightans = isSame(p->right, p->left);
    if(Rightans == false) return false;
    return true;
}


//invet tree
Node* invert(Node* root){
    if(root==NULL) return NULL;

    Node* temp = root->right;
    root->right = root->left;
    root->left = temp;

    invert(root->right);
    invert(root->left);
    return root;
}