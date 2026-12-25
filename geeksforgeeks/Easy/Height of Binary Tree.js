class Solution {
public:
    int height(Node* root) {
        if(root == NULL)
            return -1;

        // if(root->left == NULL && root->right == NULL)
        // {
        //     return 1;
        // }

        int l = height(root->left);
        int r = height(root->right);

        return 1 + max(l, r);
    }
};