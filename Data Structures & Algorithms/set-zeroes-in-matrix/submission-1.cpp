class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        std::array<bool, 200> rows{false};
        std::array<bool, 200> columns{false};

        for(int i =0; i < matrix.size(); ++i) {
            for(int j = 0; j < matrix[0].size(); ++j) {
                if(matrix[i][j] ==0) {
                    rows[i] = true;
                    columns[j] = true;
                } 
            }
        }

        for(int i =0; i < matrix.size(); ++i) {
            for(int j = 0; j < matrix[0].size(); ++j) {
                if(rows[i] == true|| columns[j]==true) {
                    matrix[i][j] =0;
                } 
            }
        }

    }
};
