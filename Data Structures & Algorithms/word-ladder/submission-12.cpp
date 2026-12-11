class Solution {
   public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<pair<string, int>> q;
        q.push({beginWord, 1});
        unordered_set<string> st;

        for (auto it : wordList) {
            st.insert(it);
        }
        if (!st.count(endWord)) {
            return 0;
        }
        
        while (!q.empty()) {
            auto pr = q.front();
            q.pop();
            int lvl = pr.second;
            string s = pr.first;
            if (s == endWord) {
                return lvl;
            }
            for (int i = 0; i < pr.first.size(); i++) {
                char original = s[i];
                for (int j = 0; j < 26; j++) {
                    s[i] = 'a' + j;

                    if (st.count(s)) {
                        q.push({s, lvl + 1});
                        st.erase(s);
                    }
                }
                s[i] = original;
            }
            
        }
        return 0;
    }
};
