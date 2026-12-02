class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        
        priority_queue<pair<int, pair<int,int>>> pq;

        for(auto &p : points) {
            int x = p[0];
            int y = p[1];

            int d = x*x + y*y;

            pq.push({d, {x,y}});

            if(pq.size() > k) {
                pq.pop();
            }
        }

        vector<vector<int>> hars;

        while(!pq.empty()) {
            hars.push_back({pq.top().second.first, pq.top().second.second});
            pq.pop();
        }

        return hars;
    }
};