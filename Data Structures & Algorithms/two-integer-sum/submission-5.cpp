class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
      vector<int> lol(2);  
for(int i = 0 ; i < nums.size() ; i++){
    for(int j = i+1 ; j< nums.size() ; j++){

  if(nums[i] + nums[j] == target)
  return  lol = {i,j};
  else continue;


    }
}


return {};


    }
};
