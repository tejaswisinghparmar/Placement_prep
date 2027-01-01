class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> map;
        for(int i : nums){
            map[i]++;
        }
        int temp1;
        int temp2=0;
        for(auto i: map){
            if(i.second > temp2){
                temp2=i.second;
                temp1=i.first;
            }
        }

        return temp1;
    }
};