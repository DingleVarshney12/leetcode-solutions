class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        int cheapest = INT_MAX;
        vector<int> freq(n + 1);
        for(auto& item: items){
            freq[item[0]]++;
            cheapest = min(cheapest, item[1]);
        }
        vector<int> factorSum(n+1);
        for(int i = 1; i <= n; i++){
            for(int k = i; k <= n; k += i){
                factorSum[i] += freq[k];
            }
        }
        vector<pair<int,int>> units;
        for(auto& item: items){
            int count = factorSum[item[0]] - 1;
            if(count > 0 && item[1] < 2LL * cheapest){
                units.emplace_back(item[1],count);
            }
        }
        sort(begin(units),end(units));
        int result = 0;
        for(auto& [price,fCount]: units){
            int k = min(fCount, budget / price);
            budget -= k * price;
            result += 2 * k;
        }
        result += budget / cheapest;
        return result;
    }

};