class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
int a = edges[0][0];
int b = edges[0][1];
int c = edges[1][0];
int d = edges[1][1];

vector<int> ans ={a,b,c,d};
for(int i=0;i<ans.size();i++){

    for(int j=1;j<ans.size();j++){
        if(ans[i]==ans[j]){
            return ans[i];
        }
    }
}
   return 0; }
};