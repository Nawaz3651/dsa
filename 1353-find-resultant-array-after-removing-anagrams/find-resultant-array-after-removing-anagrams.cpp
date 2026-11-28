class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()){
            return false;
        }
        int arr[26] = {0};
        for(int i=0;i<s.length();i++){
            arr[s[i]-'a']++;
        }
        for(int i =0 ;i<t.length();i++){
            arr[t[i] - 'a']--;
        }
        for(int i = 0;i<26;i++){
            if(arr[i]!=0){
                return false;
            }
        }
        return true;
        
    }

    // vector<string> removeAnagrams(vector<string>& words) {
    //   int i  = 0;
    //   while(i<words.size()-1){
    //     if(isAnagram(words[i],words[i+1])){
    //         int pos = i+1;
    //         words.erase(words.begin() + pos);
    //     }
    //     else{
    //         i++;
    //     }
    //   }
    //   return words;
    // }
     vector<string> removeAnagrams(vector<string>& words) {
        int j = 0;

        for(int i = 1; i < words.size(); i++) {
            if(!isAnagram(words[j], words[i])) {
                j++;
                words[j] = words[i];
            }
        }

        words.resize(j + 1);

        return words;
    }
};