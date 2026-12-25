class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(),people.end());
        int totalBoats=0;
        int i=people.size()-1;
        int j=0;
         while(j<=i){
            if(people[i]+people[j]<=limit) {
                j++;
            }
            i--;
            totalBoats++;
        }
        return totalBoats;
    }
};