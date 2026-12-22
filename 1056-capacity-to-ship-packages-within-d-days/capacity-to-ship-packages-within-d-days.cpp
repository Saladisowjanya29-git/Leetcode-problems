class Solution {
public:
    int ispossible(vector<int> weights, int cap){
        int load = 0, day = 1;
        for(auto i : weights){
            if(load + i <= cap){
                load += i;
            }
            else{
                load = i;
                day++;
            }
        }
        return day;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int maxi = 0, sum = 0;
        for(int i = 0; i < weights.size(); i++){
            sum += weights[i];
            maxi = max(maxi, weights[i]);
        }
        int low = maxi, high = sum, req_days = 0;
        while(low <= high){
            int mid = (low + high) / 2;
            req_days = ispossible(weights, mid);
            if(req_days <= days){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return low;
    }
};