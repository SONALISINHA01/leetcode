class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        vector<vector<int>> coords;
        int n = points.size();
        for(int i=0;i<n;i++){
            coords.push_back({points[i][1],points[i][0]});
        }
        sort(coords.begin(),coords.end());
        int bar = coords[0][0];
        int arrows=1;
        for(int i=1;i<n;i++){
            if(coords[i][1]<=bar){
                continue;
            }else{
                arrows++;
                bar = coords[i][0];
            }
        }
        return arrows;
    }
};