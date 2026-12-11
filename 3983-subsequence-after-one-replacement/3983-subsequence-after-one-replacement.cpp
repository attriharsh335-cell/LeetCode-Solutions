class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        if(n > m) return false;

        vector<int> left(n), right(n);

        int j = 0;

        for(int i = 0; i < n; i++) {
            while(j < m && s[i] != t[j])
                j++;

            left[i] = j;
            if(j < m) j++;
        }

        j = m - 1;

        for(int i = n - 1; i >= 0; i--) {
            while(j >= 0 && s[i] != t[j])
                j--;

            right[i] = j;
            if(j >= 0) j--;
        }

        for(int i = 0; i < n; i++) {
            int l = (i == 0) ? 0 : left[i-1] + 1;
            int r = (i == n-1) ? m : right[i+1];

            if(l < r) return true;
        }

        return false;
    }
};