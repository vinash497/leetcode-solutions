class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int time = 0;
        int totalChildren =numChildren + 1;
        while(true){
            int candiesForChildren = 8;
            int candiesForAdults = 4;
            if(totalChildren < candiesForChildren){
                int extra = candiesForChildren - totalChildren;
                candiesForChildren =totalChildren;
                candiesForAdults += extra;
            }
            else if(numAdults < candiesForAdults){
                int extra = candiesForAdults - numAdults;
                candiesForAdults = numAdults;
                candiesForChildren += extra; 
            }
            totalChildren -= candiesForChildren;
            numAdults = max(0, numAdults - candiesForAdults);

            if(totalChildren <= 0) return time;
            time += 5;
        }
        return time;
    }
};
