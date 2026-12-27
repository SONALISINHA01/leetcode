class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> bul(101, false);
        for(int i=0;i<bulbs.size();i++){
            bul[bulbs[i]]=!bul[bulbs[i]];
        }
        vector<int> ans;
        for(int i=0;i<101;i++){
            if(bul[i]){
                ans.push_back(i);
            }
        }
        return ans;
    }
};