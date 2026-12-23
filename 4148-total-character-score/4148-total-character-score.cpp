class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {

        unordered_map<char, int> result;

        // store the character and the limit
        for (int i = 0; i < chars.size(); i++) {
            result[chars[i]] = limits[i];
        }

        int score = 0;

        // Now Traverse the word 

        for(int i = 0;i<word.size();i++){
            
            char ch = word[i];
        // check the char exit and limit available or not 
           if(result.find(ch) != result.end() && result[ch] > 0){
              score++;
              result[ch]--;
           }
        }

        return score;
    }
};