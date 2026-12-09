/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* postorderTraversal(struct TreeNode* root, int* returnSize) {
    int *output=(int*)malloc(100*sizeof(int));
    int j=0;
    void postorder(struct TreeNode *root){
        if(root!=NULL){
            postorder(root->left);
            postorder(root->right);
            output[j++]=root->val;
                    }
    }
    postorder(root);
    *returnSize=j;
    return output;
    
}