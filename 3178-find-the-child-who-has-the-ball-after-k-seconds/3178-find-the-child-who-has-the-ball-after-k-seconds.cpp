class Solution {
public:
    int numberOfChild(int n, int k) {
        int time=k;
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
        return start-1;
    }
};