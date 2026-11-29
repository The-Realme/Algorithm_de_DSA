class Solution {
public:
    vector<int> countOppositeParity(vector<int>& nums) {
        int count;
        vector <int> s;
        bool iseven;
        for(int i=0;i<nums.size();i++){
            count=0;
                if(nums[i]%2==0){
                    iseven=true;
                }
                if(nums[i]%2!=0){
                    iseven=false;
                }
            for(int j=i;j<nums.size();j++){
                if(iseven==true && nums[j]%2!=0){
                    count++;
                }
                if(iseven==false && nums[j]%2==0){
                    count++;
                }
            }
            s.push_back(count);
        }
        return s;
    }
};