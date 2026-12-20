class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int n =land.size();
        int m=land[0].size();
        vector<vector<int>> visited(n,vector<int>(m,0));
        vector<vector<int>> res;
        queue<pair<int,int>> q;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                vector<int> vec;
                if(visited[i][j]==0 && land[i][j]==1){
                    vec.push_back(i);
                    vec.push_back(j);

                    q.push({i,j});

                    while(!q.empty()){
                        int x=q.front().first;
                        int y=q.front().second;

                        q.pop();
                        if(visited[x][y]!=0) continue;
                        visited[x][y]=1;

                        vector<int> dx={1,0,-1,0};
                        vector<int> dy={0,1,0,-1};
                        bool add=false;

                        for(int k=0;k<4;k++){
                            int new_x=x+dx[k];
                            int new_y=y+dy[k];
                            if(new_x<n && new_y<m && new_x>=0 && new_y>=0){
                                if(land[new_x][new_y]==1 && visited[new_x][new_y]==0){
                                    q.push({new_x,new_y});
                                    add=true;
                                }
                            }
                        }
                        if(!add){
                            vec.push_back(x);
                            vec.push_back(y);
                        }
                    }
                    // call BFS


                }if(!vec.empty()) res.push_back(vec);
            }


        }
        return res;
        
    }
};