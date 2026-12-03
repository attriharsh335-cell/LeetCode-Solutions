class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt = 0, hars = 0;

        for(int i = 0; i < nums.size(); i++) {
            if(cnt == 0)
                hars = nums[i];

            if(nums[i] == hars)
                cnt++;
            else
                cnt--;
        }

        return hars;
    }
};