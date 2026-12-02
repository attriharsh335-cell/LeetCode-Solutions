class Solution {
public:
    long long maxKelements(vector<int>& nums, int k) {

        priority_queue<int> pq;

        for(int x : nums)
            pq.push(x);

        long long sum = 0;

        while(k--) {

            int x = pq.top();
            pq.pop();

            sum += x;

            pq.push((x + 2 ) / 3);
        }

        return sum;
    }
};