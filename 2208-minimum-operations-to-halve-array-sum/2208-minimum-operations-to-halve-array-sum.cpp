class Solution {
public:
    int halveArray(vector<int>& nums) {

        priority_queue<double> pq;

        double sum = 0;

        for(int x : nums) {
            sum += x;
            pq.push(x);
        }

        double half = sum / 2.0;
        double re = 0;
        int cnt = 0;

        while(re < half) {

            double x = pq.top();
            pq.pop();

            double y = x / 2.0;

            re += y;
            pq.push(y);

            cnt++;
        }

        return cnt;
    }
};