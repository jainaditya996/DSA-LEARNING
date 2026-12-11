class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        sort(arr.begin(),arr.end());
           vector<vector<int>>ans;
        int Min=INT_MAX;
        int n=arr.size();
        for(int i=0;i<n-1;i++){
            int diff= abs(arr[i]-arr[i+1]);
             
            
            if(diff<Min){
                ans.clear();
                ans.push_back({arr[i],arr[i+1]});
            }else if(diff==Min){
                  ans.push_back({arr[i],arr[i+1]});
            }
            Min=min(diff,Min);
        }
        return ans;
    }
};