class Solution {
public:
    int bitwiseComplement(int n) {
        int m =n;
        int mask =0;
        //edge case
        if(n==0){
            return 1;
        }
        while(m!=0){
            mask = (mask<<1)|1; //mask ko left shift krke 1 ke saaht or kardo
            //00101 ka mask ayega 01011
            m =m>>1; 
            //011 ka 001; hojayega

        }
    int ans = (~n)&mask; //bitwise not operator hai 
    return ans;
    }
};