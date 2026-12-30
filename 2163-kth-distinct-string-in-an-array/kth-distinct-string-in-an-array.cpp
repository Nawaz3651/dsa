class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> freq;
        for(string s:arr){
            freq[s]++;
        }
        int i =0;
        int count=0;
        while(i<arr.size() && count!=k){
            if(freq[arr[i]]>1){
                i++;
            }
            else{
                i++;
                count++;

            }
            if(count==k){
                return arr[i-1];
            }
        }
        return "";
    }
};