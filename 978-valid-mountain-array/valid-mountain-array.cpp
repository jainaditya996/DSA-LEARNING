class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        
        int n=arr.size();
          int i=0;
          int j=n-1;
        while(i<j){
            if(arr[i]<arr[i+1]){
                i++;
            }else{
                break;
            }
        }

        while(j>i){
            if(arr[j]<arr[j-1]){
                j--;
            }else{
                break;
            }
        }

        return i==j && i!=0 && j!=n-1;
    }
};