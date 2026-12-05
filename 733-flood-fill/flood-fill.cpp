class Solution {
public:
    void dfs(vector<vector<int>>&image ,int r , int c , int intial ,int color){
        int n = image.size();
        int m = image[0].size();

         if (r < 0 || r >= n || c < 0 || c >= m ||
            image[r][c] != intial) {
            return;
        }

        image[r][c] = color;
        dfs(image, r - 1, c , intial , color);
        dfs(image, r + 1, c , intial , color);
        dfs(image, r, c - 1 , intial , color);
        dfs(image, r, c + 1 , intial , color);
    }
vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {

int intial = image[sr][sc];
if (intial == color) return image;

dfs(image , sr , sc , intial , color);

return image;

    }
};