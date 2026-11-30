class Solution {
public:
    int passThePillow(int n, int time) {
        int start=1;
        bool lock=false;
        for(int i=0;i<time;i++){
            if(start<n && lock==false){
                start++;
            }
            else{
            start--;
            lock=true;
            if (start == 1) lock = false;
            }
        }
        return start;
    }
};