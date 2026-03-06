/*
ALGORITHM: Decimal to Binary Conversion
===========================================
1. Initialize ans = 0 and power = 1
2. While decimal number > 0:
   a. Find remainder when divided by 2
   b. Divide decimal number by 2
   c. Add (remainder * power) to ans
   d. Update power by multiplying with 10
3. Return ans

Time Complexity: O(log n) where n is the decimal number
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int decimalToBinary(int decimalNum)
{
    int ans = 0;
    int paw = 1;
    while (decimalNum > 0)
    {
        int rem = decimalNum % 2;
        decimalNum = decimalNum / 2;
        ans = (rem * paw) + ans;
        paw = paw * 10;
    }
    return ans;
}

int main()
{

    cout << decimalToBinary(6);
    
    return 0;
}

/*
==========================================
ALGORITHM (Hinglish Explanation):
==========================================
Decimal ko Binary mein convert karne ka tarika:

1. Pehle ans = 0 aur power = 1 set karo
2. Jab tak decimal number 0 se bada hai:
   - Number ko 2 se divide karo aur remainder nikalo
   - Decimal number ko 2 se divide karo
   - Remainder ko power se multiply karke ans mein add karo
   - Power ko 10 se multiply karo (binary digits place value ke liye)
3. Final ans return karo

Example: 6 (decimal) → 110 (binary)
- 6 ÷ 2 = 3, remainder = 0
- 3 ÷ 2 = 1, remainder = 1
- 1 ÷ 2 = 0, remainder = 1
Binary = 110

Time: O(log n) - number jitna bada, utne divisions
Space: O(1) - extra memory nahi
*/