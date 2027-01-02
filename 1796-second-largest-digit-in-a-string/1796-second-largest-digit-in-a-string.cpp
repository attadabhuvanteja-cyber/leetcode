class Solution {
public:
    int secondHighest(string s) {
        vector<int>num;
        for(int i = 0;i<s.length();i++){
            if((s[i]-'0')>=0 && (s[i] - '0')<10 ){
                num.push_back(s[i]-'0');
            }
        }
        int largest = INT_MIN;
        int secondLargest = INT_MIN;

        for (int x : num) {
        if (x > largest) {
            secondLargest = largest;
            largest = x;
        }
        else if (x < largest && x > secondLargest) {
            secondLargest = x;
        }
    }
        if(secondLargest == INT_MIN){
            return -1;
        }else{
            return secondLargest;
        } 
    }
};