class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        
        // // 1 2 3
        // //4 5 6
        //  7 8 9
        //  Transpose
        //  row->column,column->row
        //  1 4 7
        //  2 5 8 
        //  3 6 9

        //  reverse them row wise
        //  7 4 1
        //  8 5 2
        //  9 6 3

        for(int i=0;i<matrix.size();i++){
            for(int j=i+1;j<matrix.size();j++){
                swap(matrix[i][j],matrix[j][i]);
            }
        }
        for(int i=0;i<matrix.size();i++){
            reverse(matrix[i].begin(),matrix[i].end());
        }
           
    }
};