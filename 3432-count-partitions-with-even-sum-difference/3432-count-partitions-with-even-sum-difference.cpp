class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int t=0;
        for(int i=0;i<nums.size();i++){
            // t+=nums[i];
            if(nums[i]%2!=0){
                t++;
            }
        }
        // int l=0;
        // int fin=0;
        // for(int i=0;i<nums.size()-1;i++){
        //     l+=nums[i];
        //     t-=nums[i];
        //     if(l%2==0 && t%2==0){
        //         fin+=1;
        //     }
        // }
        // return fin;
        if(t%2!=0){
            return 0;
        }
        else{
            return nums.size()-1;
        }
    }
};