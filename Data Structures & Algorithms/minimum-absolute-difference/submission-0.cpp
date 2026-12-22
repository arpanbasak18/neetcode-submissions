class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        int n = arr.size();
       sort(arr.begin(),arr.end());
       int gap = INT_MAX ;
       for(int i = 1 ;i<n; i++){
        gap = min(gap,arr[i]-arr[i-1]); // overall array smallest value calculate 

       }
       vector<vector<int>>pairs;
       for(int i = 1;i<n;i++){
        if(arr[i]-arr[i-1]==gap){
            pairs.push_back({arr[i-1],arr[i]});
        }
       }
       return pairs ;
    }
};
