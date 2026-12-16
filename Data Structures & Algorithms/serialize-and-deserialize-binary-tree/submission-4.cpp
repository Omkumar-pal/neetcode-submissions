class Codec {
public:
    void lvlT(vector<int>& res, queue<TreeNode*>& q) {
        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();

            if (node == nullptr) {
                res.push_back(INT_MIN);
                continue;
            }

            res.push_back(node->val);
            q.push(node->left);
            q.push(node->right);
        }
    }

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if (root == nullptr) return "";

        vector<int> res;
        queue<TreeNode*> q;
        q.push(root);

        lvlT(res, q);

        // Remove trailing nullptr markers
        while (!res.empty() && res.back() == INT_MIN) {
            res.pop_back();
        }

        string s = "";

        for (int it : res) {
            s += to_string(it);
            s += '#';
        }

        return s;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if (data.empty()) return nullptr;

        vector<int> res;
        int i = 0;
        int j = 0;

        // Extract integers
        while (j < data.size()) {
            while (j < data.size() && data[j] != '#') {
                j++;
            }

            res.push_back(stoi(data.substr(i, j - i)));

            j++;
            i = j;
        }

        if (res.empty()) return nullptr;

        TreeNode* root = new TreeNode(res[0]);

        queue<TreeNode*> q;
        q.push(root);

        i = 1;

        // Reconstruct tree using BFS
        while (!q.empty() && i < res.size()) {
            TreeNode* node = q.front();
            q.pop();

            // Left child
            if (res[i] != INT_MIN) {
                node->left = new TreeNode(res[i]);
                q.push(node->left);
            }
            i++;

            // Right child
            if (i < res.size() && res[i] != INT_MIN) {
                node->right = new TreeNode(res[i]);
                q.push(node->right);
            }
            i++;
        }

        return root;
    }
};