class Solution {
   public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_map<string, vector<string>> mp;
        unordered_set<string> st;

        for (auto it : wordList) {
            st.insert(it);
        }
        wordList.push_back(beginWord);

        for (int i = 0; i < wordList.size(); i++) {
            string s = wordList[i];
            string word = wordList[i];
            for (int j = 0; j < s.size(); j++) {
                for (int k = 0; k < 26; k++) {
                    char c = s[j];
                    s[j] = 'a' + k;
                    if (s != word && st.count(s)) {
                        mp[word].push_back(s);
                    }
                    s[j] = c;
                }
            }
        }

        // return bfs or dfs...
        // BFS
        queue<pair<string, int>> q;
        unordered_set<string> visited;

        q.push({beginWord, 1});
        visited.insert(beginWord);

        while (!q.empty()) {
            auto [word, steps] = q.front();
            q.pop();

            if (word == endWord) {
                return steps;
            }

            for (auto next : mp[word]) {
                if (!visited.count(next)) {
                    visited.insert(next);
                    q.push({next, steps + 1});
                }
            }
        }

        return 0;
    }
};
