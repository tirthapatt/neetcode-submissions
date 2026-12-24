class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int>S;
        for (int num: nums){
            if(S.count(num)){
                return true;
            }
            S.insert(num);
        }
        return false;

    }
};