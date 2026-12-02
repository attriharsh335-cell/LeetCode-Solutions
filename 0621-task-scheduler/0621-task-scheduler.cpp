class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {

        unordered_map<char,int> mp;

        for(char c : tasks)
            mp[c]++;

        priority_queue<int> pq;

        for(auto x : mp)
            pq.push(x.second);

        int time = 0;

        while(!pq.empty()) {

            vector<int> temp;

            int cycle = n + 1;

            while(cycle > 0 && !pq.empty()) {

                int x = pq.top();
                pq.pop();

                x--;

                if(x > 0)
                    temp.push_back(x);

                time++;
                cycle--;
            }

            for(int x : temp)
                pq.push(x);

            if(!pq.empty())
                time += cycle;
        }

        return time;
    }
};