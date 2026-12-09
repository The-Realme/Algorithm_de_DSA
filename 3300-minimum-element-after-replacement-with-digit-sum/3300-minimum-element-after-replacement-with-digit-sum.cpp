class Solution {
public:
        int digitsum(int n){
            int temp=n;
            int rev=0;
            while(temp>0){
                rev+=temp%10;
                temp/=10;
            }
            return rev;
        }
    int minElement(vector<int>& nums) {
        int l=100000;
        for(int i=0;i<nums.size();i++){
            if(digitsum(nums[i])<l){
                l=digitsum(nums[i]);
            }
        }
        return l;
    }
};