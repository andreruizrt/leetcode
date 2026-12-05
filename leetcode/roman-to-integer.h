class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char, int> simbRomanosParaInt = {
            { 'I', 1 },
            { 'V', 5 },
            { 'X', 10 },
            { 'L', 50 },
            { 'C', 100 },
            { 'D', 500 },
            { 'M', 1000 }
        };

        int atual = 0;
        int anterior = 0;
        int total = 0;
        for ( int i = s.size() - 1; i >= 0 ; --i ) {
            atual = simbRomanosParaInt[s[i]];

            if (atual < anterior) {
                total -= atual;
            } else {
                total += atual;
            }

            anterior = atual;
        }

        return total;
    }
};
