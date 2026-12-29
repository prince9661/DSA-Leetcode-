class Solution {
public:
    pair<int,int>check(string &s, int left,int right){
        while(left>=0 && right<s.size() && s[left]==s[right]){
            left--;
            right++;
        }
        return {left+1,right-left-1};
    }
    string longestPalindrome(string s) {
        int biggest_idx =0;
        int biggest_length = 0;
        for(int i=0;i<s.size();i++){
            pair<int ,int> odd = check(s,i,i);
            pair<int,int> even = check(s,i,i+1);
            if(odd.second >even.second){
                even.first= odd.first;
                even.second = odd.second;
            }
            if(even.second >biggest_length){
                biggest_length = even.second;
                biggest_idx = even.first;
            }
        }
        return s.substr(biggest_idx,biggest_length);
    }
};