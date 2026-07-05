//returns the minimum element of the binary search tree
int min(struct tnode *t){
    while(t->left!=NULL)
    t=t->left;
    return(t->data);
}

//Returns the maximum element of the binary search tree
int mac(struct tnode *t){
    while(t->right!=NULL)
    t = t->right;
    return(t->data);
}

