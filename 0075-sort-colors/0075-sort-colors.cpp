class Solution {
public:
    void sortColors(vector<int>& arr) {
        int len = arr.size();
        int left = 0;
        int right = len-1;
        int mid = 0;
        while(mid <=right){
            
                if(arr[mid]==0){
                    swap(arr[mid] , arr[left]);
                    left++;
                    mid++;
                }
                else if(arr[mid]==1){
                    mid++;
                }
                else if(arr[mid]==2){
                    swap(arr[mid] , arr[right]);
                    right--;
                }
                // mid++;
            
            // mid = left;
        }
    }
};