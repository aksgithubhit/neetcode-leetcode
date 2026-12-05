class Solution {
public:
    int findDuplicate(vector<int>& nums) {
      unordered_map<int,int>np;
      for(int i=0;i<nums.size();i++){
        np[nums[i]]++;
      } 
      for(auto i:np){
        if(i.second>1){
            return i.first;
        }
      } 
      return -1;
    }
};
