class Solution {
public:
    string reorganizeString(string s) {

        unordered_map<char,int> mp;

        for(char c : s)
            mp[c]++;

        priority_queue<pair<int,char>> pq;

        for(auto x : mp)
            pq.push({x.second, x.first});

        string ans = "";
        pair<int,char> prev = {0, '#'};

        while(!pq.empty()) {

            auto x = pq.top();
            pq.pop();

            ans += x.second;
            x.first--;

            if(prev.first > 0)
                pq.push(prev);

            prev = x;
        }

        if(ans.size() != s.size())
            return "";

        return ans;
    }
};