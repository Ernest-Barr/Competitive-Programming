#include "util/solution.h"

int maxDepth(TreeNode* root) {
    return [&](this auto&& self, TreeNode* curr) -> int {
        return !curr ? 0 : max(self(curr->left), self(curr->right)) + 1;
    }(root);
}
