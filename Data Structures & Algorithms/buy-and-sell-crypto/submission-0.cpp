class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int low=0;
        int maxProf=0,currProf=0;
        for(int i=1;i<prices.size();i++){
            if(prices[i]>prices[i-1]){
                currProf=prices[i]-prices[low];
                if(currProf>maxProf) maxProf=currProf;
            }
            else{
                if(prices[i]<prices[low]){
                    low=i;
                }
            }
        }
        return maxProf;
    }
};
