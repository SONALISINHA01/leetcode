class Solution {
public:
    int minLights(vector<int>& li) {
        int n = li.size();
        vector<int> fairy(n,0);
        for(int i =0;i<n;i++){
            if(li[i]!=0){
                int v =li[i];
                fairy[max(0, i - v)]++;
                if(i+v < n-1){
                    fairy[i + v+1]--;
                }
                // fairy[min(n - 1, i + v)]=-1;
            }
        }
        for(int i=1;i<n;i++){
            fairy[i]=fairy[i]+fairy[i-1];
            // cout<<fairy[i]<<",";
        }
        // cout<<endl;
        int count=0;
        for(int i=0;i<n;i++){
            if(fairy[i]==0){
                count++;
                fairy[i]=1;
                if(i+1<n){
                    fairy[i+1]=1;
                    if(i+2<n){
                        fairy[i+2]=1;
                    }
                }
            }
        }
        return count;
    }
};