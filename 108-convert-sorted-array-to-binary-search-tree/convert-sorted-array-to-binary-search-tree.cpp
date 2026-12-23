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
    TreeNode* sortedArrayToBST(vector<int>& arr) {
        if(arr.size()==0) return nullptr;
        int mid=arr.size()/2;

        TreeNode* root=new TreeNode(arr[mid]);
        vector<int> left(arr.begin(), arr.begin() + mid);
        vector<int> right(arr.begin() + mid + 1, arr.end());


        root->left=sortedArrayToBST(left);
        root->right=sortedArrayToBST(right);


        
        return root;
    }
};