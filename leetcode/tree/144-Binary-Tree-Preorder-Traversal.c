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
int* preorderTraversal(struct TreeNode* root, int* returnSize) {
    int *output=(int*)malloc(100*sizeof(int));
    int j=0;
    void preorder(struct TreeNode *root){
        if(root!=NULL){
            output[j++]=root->val;
            preorder(root->left);
            preorder(root->right);
        }
    }

    preorder(root);
    *returnSize=j;
    return output;
  
   
}