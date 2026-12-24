class Solution {
public:
    int bulbSwitch(int n) {
        if(n <=0) return 0;
        int count=0;
        for(int i=2;i*i<=n;i++) {
            count++;
        }
        return count+1;
    }
};