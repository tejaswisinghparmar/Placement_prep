class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        vector<int>ans;

        int x=(nums.size())/3;

        unordered_map<int,int> map;

        for(int i: nums){
            map[i]++;
        }

        for(auto i: map){
            if(i.second > x){
                ans.push_back(i.first);
            }
        }

        return ans;

    }
};