class Solution {
public:
    int maxVowels(string s, int k) {
        int n = s.length();
        int left = 0; int right = 0;
        int count = 0;
        int  maxCount = 0;
        while(right < n){
            if((s[right] == 'a') || (s[right] == 'e') || (s[right] == 'i')|| (s[right] == 'o') || (s[right] == 'u')){
                count++;
            }
            cout << count << " ";
            if((right - left) == k-1){
                maxCount = max(maxCount,count);
                if((s[left] == 'a') || (s[left] == 'e') || (s[left] == 'i') || (s[left] == 'o') || (s[left] == 'u')){
                    count--;
                }
                left++;
            }
            right++;
        }
        return maxCount;
    }
};