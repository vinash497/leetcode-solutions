class Solution {
public:
    int findParent(int x, unordered_map<int,int> &parent){
        if(parent[x] == x) return x;
        return parent[x] = findParent(parent[x], parent);
    }
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> parent;
        for(int num: nums){
            parent[num] = num;
        }
        int operations = 0, left = 0, right = n - 1;
        while(left < right){
            int rootLeft = findParent(nums[left],parent);
            int rootRight = findParent(nums[right], parent);

            if(rootLeft != rootRight){
                parent[rootLeft] = rootRight;
                operations++;
            }
            left++;
            right--;
        }
        return operations;
    }
};
