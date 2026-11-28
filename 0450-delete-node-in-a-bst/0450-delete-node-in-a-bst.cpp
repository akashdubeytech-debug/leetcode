/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root==NULL)
        {
            return root;
        }
        if(key>root->val)
        {
            root->right=deleteNode(root->right,key);
        }
        else if(key<root->val)
        {
            root->left=deleteNode(root->left,key);
        }
        else
        {
            if(root->left==NULL && root->right==NULL)
            {
                delete root;
                return NULL;
            }
            else if(root->left==NULL)
            {
                struct TreeNode* temp=root->right;
                delete root;
                return temp;
            }
            else if(root->right==NULL)
            {
                struct TreeNode* temp=root->left;
                delete root;
                return temp;
            }
            else
            {
                struct TreeNode* parent=root,*child=root->left;
                while(child->right!=NULL)
                {
                    parent=child;
                    child=child->right;
                }
                if(parent!=root)
                {
                    parent->right=child->left;
                    child->right=root->right;
                    child->left=root->left;
                    delete root;
                    return child;
                }
                else if(parent==root)
                {
                    child->right=root->right;
                    delete root;
                    return child;
                }
            }
        }
        return root;
    }
};