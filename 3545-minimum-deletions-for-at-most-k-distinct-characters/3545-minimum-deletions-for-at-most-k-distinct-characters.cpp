class Solution {
public:
    int minDeletion(string s, int k) {
        int arr [26];
        int unique = 0;
        for(char c : s){
            arr[c-'a']++;
            if(arr[c-'a']==1){
                unique++;
            }
        }
        if(unique ==k)
        return 0;
        sort(arr, arr+26);
        int del = 0;
        for(int i=0;i<26;i++){
            if(arr[i]!=0){
                del+=arr[i];
                unique--;
            }
            if(unique==k){
                return del;
            }
        }
        return 0;
    }
};