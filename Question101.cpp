#include <iostream>
#include <queue>
using namespace std;
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};
class Solution {
public:
    bool isSymmetric(TreeNode* root) {
        if (!root) return true;
        return isMirror(root->left, root->right);
    }
    bool isMirror(TreeNode* left, TreeNode* right) {
        if (!left && !right) return true;
        if (!left || !right) return false;
        return (left->val == right->val) && 
               isMirror(left->left, right->right) && 
               isMirror(left->right, right->left);
    }
};
TreeNode* buildTree() {
    cout << "Enter nodes in level order (-1 for null): ";
    int val;
    cin >> val;
    if (val == -1) return NULL;
    TreeNode* root = new TreeNode(val);
    queue<TreeNode*> q;
    q.push(root);
    while (!q.empty())
	 {
        TreeNode* current = q.front();
        q.pop();
        cin >> val;
        if (val != -1)
		 {
            current->left = new TreeNode(val);
            q.push(current->left);
        }
        cin >> val;
        if (val != -1) {
            current->right = new TreeNode(val);
            q.push(current->right);
        }
    }
    return root;
}
int main() {
    cout << "Check if Binary Tree is Symmetric\n\n";
    TreeNode* root = buildTree();
    Solution sol;
    if (sol.isSymmetric(root)) {
        cout << "The tree is symmetric! ?\n";
    } else {
        cout << "The tree is NOT symmetric! ?\n";
    }
    return 0;
}