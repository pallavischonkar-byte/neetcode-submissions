class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

    unordered_map<int , int> mp;

    for( int x : nums){

        mp[x]++;

    }
    
    vector<vector<int>> result;
    for(auto it : mp){

        result.push_back({it.first , it.second});

    }
    
    sort(result.begin() , result.end() , 
    [](vector<int> &a , vector<int> &b){
        return a[1] > b[1];
    });

    vector<int> ans;
    for(int i = 0; i < k ; i++){
        
        ans.push_back(result[i][0]);
    }

return ans;
















        
    }
};
