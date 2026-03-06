/*
ALGORITHM: Binary to Decimal Conversion
===========================================
1. Initialize ans = 0 and power = 1
2. While binary number > 0:
   a. Extract last digit using modulo 10
   b. Add (digit * power) to ans
   c. Remove last digit by dividing by 10
   d. Update power by multiplying with 2
3. Return ans

Time Complexity: O(log n) where n is the binary number
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int BinaryToDecimal(int binaryNum)
{
    int ans = 0;
    int paw = 1;
    while(binaryNum>0){
        int rem=binaryNum%10;
        ans+=rem*paw;
        binaryNum=binaryNum/10;
        paw=paw*2;
    }
    return ans;
   
}

int main()
{

    cout << BinaryToDecimal(101010);
    
    return 0;
}

/*
==========================================
ALGORITHM (Hinglish Explanation):
==========================================
Binary ko Decimal mein convert karne ka tarika:

1. Pehle ans = 0 aur power = 1 set karo
2. Jab tak binary number 0 se bada hai:
   - Last digit nikalo (% 10 se)
   - Us digit ko power se multiply karke ans mein add karo
   - Binary number ko 10 se divide karo (last digit hata do)
   - Power ko 2 se multiply karo (kyunki binary base-2 hai)
3. Final ans return karo

Example: 101010 (binary) → 42 (decimal)
- 0 × 1 = 0
- 1 × 2 = 2
- 0 × 4 = 0
- 1 × 8 = 8
- 0 × 16 = 0
- 1 × 32 = 32
Total = 0+2+0+8+0+32 = 42

Time: O(log n) - digits ki tadad jitni
Space: O(1) - extra memory nahi chahiye
*/