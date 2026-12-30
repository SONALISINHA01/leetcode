class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(),people.end());
        int n = people.size();
        int st =0, en = n-1;
        int count=0;
        while(st<=en){
            int sum = people[st]+people[en];
            if(sum<=limit){
                st++;
                en--;
            }else{
                en--;
            }
            count++;
        }
        return count;
    }
};