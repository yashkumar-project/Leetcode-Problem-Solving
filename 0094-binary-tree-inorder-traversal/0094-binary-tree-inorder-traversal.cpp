class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;
        stack<TreeNode*> st;

        TreeNode* curr = root;

        while (curr != NULL || !st.empty()) {

            // Go as far left as possible
            while (curr != NULL) {
                st.push(curr);
                curr = curr->left;
            }

            // Left is finished, now process root
            curr = st.top();
            st.pop();

            ans.push_back(curr->val);

            // Now process right subtree
            curr = curr->right;
        }

        return ans;
    }
};