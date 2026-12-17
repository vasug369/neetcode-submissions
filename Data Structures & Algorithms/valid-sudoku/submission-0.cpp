class Solution {
public:
    bool matrixChecker(vector<vector<char>>& board ,int i, int j){
        unordered_set<int> uset;
        for(int m=i;m<i+3;m++){
            for(int n=j;n<j+3;n++){
                if(board[m][n] != '.' && !uset.insert(board[m][n]).second){
                    return false;
                }
            }
        }
        return true;

    }


    bool isValidSudoku(vector<vector<char>>& board) {
        int n=board.size();
        bool flag=1;
        for(int i=0;i<n;i=i+3){
            for(int j=0;j<n;j=j+3){
                if(!matrixChecker(board,i,j)){
                    flag=0;
                    break;
                }
            }
        }

        unordered_set<int> uset;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]!='.' && !uset.insert(board[i][j]).second){
                    flag=0;
                    break;
                }

            }
            uset.clear();

        }

         for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(board[j][i]!='.' && !uset.insert(board[j][i]).second){
                    flag=0;
                    break;
                }

            }
            uset.clear();

        }
        return flag;

    

        


    }
};
