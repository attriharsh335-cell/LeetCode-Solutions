class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<int> hars(n, 0);

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                hars[i] += matrix[i][j];
            }
        }

        return hars;
    }
};