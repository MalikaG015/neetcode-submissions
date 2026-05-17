class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int m=board.size();
        int n=board[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if((i==0 || i==m-1 || j==n-1 || j==0 )&& board[i][j]=='O'){
                    dfs(board, i,j,m,n);
                }
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]=='O'){
                    board[i][j]='X';
                }
                else if(board[i][j]=='s'){
                    board[i][j]='O';
                }
            }
        }
    }
    void dfs(vector<vector<char>>& board,int i,int j,int m,int n){
        board[i][j]='s';
        vector<pair<int,int>> directions={{0,1},{0,-1},{1,0},{-1,0}};
        for(auto& dir:directions){
            int newi=i+dir.first;
            int newj=j+dir.second;
            if(newi>=0 && newj>=0 && newi<m && newj<n && board[newi][newj]=='O'){
                dfs(board,newi,newj,m,n);
            }

        }
    }
};
