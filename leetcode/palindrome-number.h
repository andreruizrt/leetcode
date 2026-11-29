class Solution {
public:
    bool isPalindrome(int x) {
        string xString = std::to_string(x);
        
        int idxReverse = xString.size() - 1;

        for ( int i = 0; i < xString.size(); i++ ) {
            
            if ( xString[i] != xString[idxReverse] ) {
                return false;
            }
            
            idxReverse--;
            
        }
        
        return true;
    }
};
