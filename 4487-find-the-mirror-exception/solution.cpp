class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>st(nums.begin(),nums.end());
        for(int num : st){
            int temp = num;
            long long rev = 0;
            while(temp > 0){
                rev = rev * 10 + temp % 10;
                temp /= 10;
            }
            if(st.find(rev) == st.end()) return num;
        }
        return -1;
    }
};
