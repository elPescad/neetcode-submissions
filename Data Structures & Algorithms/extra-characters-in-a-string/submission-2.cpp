class TrieNode {
public:
    TrieNode* children[26];
    int endWord = false;

    TrieNode() {
        for(int i = 0; i < 26; i++) children[i] = nullptr;
    }
};

class Trie {
public:
    TrieNode* root;

    Trie() {
        root = new TrieNode();
    }

    void insert(const string& wrd) {
        TrieNode* temp = root;
        for(char c: wrd) {
            int idx = c-'a';
            if(!temp->children[idx]) temp->children[idx] = new TrieNode();
            temp = temp->children[idx];
        }
        temp->endWord = true;
    }
};

class Solution {
public:
    int minExtraChar(string s, vector<string>& dictionary) {
        int n = s.size();
        vector<int> dp(n+1, 0);

        Trie trie{};
        for(const string& s: dictionary) {
            trie.insert(s);
        }

        for(int i = n-1; i >= 0; i--) {
            dp[i] = 1 + dp[i+1];
            TrieNode* curr = trie.root;

            for(int j = i; j < n; j++) {
                if(!curr->children[s[j]-'a']) break;
                curr = curr->children[s[j]-'a'];
                if(curr->endWord) dp[i] = min(dp[i], dp[j+1]);
            }
        }

        return dp[0];
    }
};