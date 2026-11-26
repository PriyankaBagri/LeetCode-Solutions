class Solution {
public:
    bool canAliceWin(int n) {
      int l = 10;
        bool alice = true;

        while (n >= l) {
            n = n - l;
            l--;

            alice = !alice;
        }

        return !alice;

    } 
    
};