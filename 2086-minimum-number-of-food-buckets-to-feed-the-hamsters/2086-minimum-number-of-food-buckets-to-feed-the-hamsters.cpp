class Solution {
public:
    bool isValid(string hamsters) {
        int n = hamsters.size();
        for(int i=0;i<n;i++) {
            if(hamsters[i] == 'H') {
                if(i>0 && i<n && hamsters[i-1] == 'H' && hamsters[i+1] == 'H') {
                    return false;
                } else if(i == 0 && hamsters[i+1] == 'H') {
                    return false;
                } else if(i == n-1 && hamsters[i-1] == 'H') {
                    return false;
                }
            }
        }
        return true;
    }
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if(n == 1 && hamsters[0] == 'H') return -1;
        if(!isValid(hamsters)) return -1;
        int count=0;
        for(int i=0;i<n;i++) {
            if(hamsters[i] == 'H') {
                if(i>0 && hamsters[i-1] == 'F') continue;
                else if (i+1 < n && hamsters[i+1] == '.') {
                    hamsters[i+1] = 'F';
                    count++;
                } else if(i>0 && hamsters[i-1] == '.') {
                    hamsters[i-1] = 'F';
                    count++;
                }
            }
        }
        return count;
    }
};