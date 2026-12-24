class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
     int prefix = 1; int suffix = 1;
     vector<int> result;

     for(int i = 0 ; i < nums.size() ; i++){
      
        result.push_back(prefix);
        prefix *= nums[i];
     }



     int finalvalue = 1;
     vector<int> finalresult;
     for( int j = nums.size() - 1; j >= 0 ; j--){
        if( j == nums.size() - 1)
        suffix = 1;
        else
        suffix *= nums[j + 1];

        finalvalue = result[j] * suffix;
        finalresult.push_back(finalvalue);
     }
int finalfinal;
vector<int> anotheroneiguess;
     for(int k = 0 ; k <nums.size() ; k++){
        finalfinal = finalresult[nums.size() - 1 - k];
        anotheroneiguess.push_back(finalfinal);
     }
     return anotheroneiguess;





    }
};
