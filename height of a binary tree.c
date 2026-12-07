int height(struct node *root)
{
    int l, r;

    if (root == NULL)
        return 0;

    l = height(root->left);
    r = height(root->right);

    if (l > r)
        return l + 1;
    else
        return r + 1;
}
