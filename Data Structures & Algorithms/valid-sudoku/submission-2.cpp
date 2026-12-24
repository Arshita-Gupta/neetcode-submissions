class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){
            unordered_set<char> check;
            for(char j:board[i]){
                if(j!='.'){
                    if(check.find(j)!=check.end())return false;
                    check.insert(j);
                }
            }
        }
        for(int j=0;j<9;j++){
            unordered_set<char> check;
            for(int i=0;i<9;i++){
                char c=board[i][j];
                if(c!='.'){
                    if(check.find(c)!=check.end())return false;
                    check.insert(c);
                }
            }
        }
        int q=0;
        for(int l=0;l<3;l++){
            int p=0;
            for(int k=0;k<3;k++){
                unordered_set<char> check;
                for(int i=q;i<q+3;i++){
                    for(int j=p;j<p+3;j++){
                        char c=board[i][j];
                        if(c!='.'){
                            if(check.find(c)!=check.end())return false;
                            else check.insert(c);
                        }
                    }
                }
                p+=3;
            }
            q+=3;
        }
        return true;
    }
};
