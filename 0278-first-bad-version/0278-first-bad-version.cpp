// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long int i=0;
        while(!isBadVersion(i)){
            i++;
        }
        return i++;
    }
};