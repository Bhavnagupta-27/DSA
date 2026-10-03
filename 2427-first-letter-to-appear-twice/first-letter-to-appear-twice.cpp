class Solution {
public:
    char repeatedCharacter(string s) {
        unordered_set<char>sets;
        for(int i=0;i<s.size();i++){
            if(sets.count(s[i])){
                return s[i];
            }
                sets.insert(s[i]);
        }
        return ' ';
    }
};