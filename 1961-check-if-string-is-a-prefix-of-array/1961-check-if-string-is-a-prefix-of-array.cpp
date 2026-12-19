class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string th = "";

        for (int i = 0; i < words.size(); i++) {
            th += words[i];

            if (th == s) {
                return true;
            }

            if (th.size() > s.size()) {
                return false;
            }
        }

        return false;
    }
};