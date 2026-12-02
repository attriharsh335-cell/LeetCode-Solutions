class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        
        priority_queue<int> pq;

        int sum = 0;

        for(int x : piles) {
            pq.push(x);
            sum += x;
        }

        while(k--) {
            int x = pq.top();
            pq.pop();

            int rem = x / 2;
            int left = x - rem;

            sum -= rem;

            pq.push(left);
        }

        return sum;
    }
};