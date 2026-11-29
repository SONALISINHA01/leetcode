class Solution {
public:
    int t[1005][1505];
    int solve(int n,int budget,int minprice,vector<vector<int>> &items,vector<int>& copies){
        if(n==0){
            return budget/minprice;
        }
        if(t[n][budget]!=-1){
            return t[n][budget];
        }
        int take =0;
        int price = items[n-1][1];
        if(price <= budget){
            take = 1+copies[n-1]+solve(n-1,budget-price,minprice,items,copies);
        }
        int skip = solve(n-1,budget,minprice,items,copies);
        return t[n][budget]=max(take,skip);
    }
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        memset(t,-1,sizeof(t));
        int n =items.size();
        vector<int> factor(n,0);
        int minPrice =INT_MAX;
        for(int i=0;i<items.size();i++){
            minPrice = min(minPrice,items[i][1]);
            for(int j =0;j<items.size();j++){
                if(i==j)continue;
                if(items[j][0]%items[i][0]==0){
                    factor[i]++;
                }
            }
        }
        return solve(n,budget,minPrice,items,factor);
    }
};