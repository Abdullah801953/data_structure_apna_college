/*
ALGORITHM: Best Time to Buy and Sell Stock (Max Profit)
=========================================================
1. Initialize maxProfit = 0 and bestBuy = prices[0]
2. For each price in the array:
   a. If current price > bestBuy:
      - Update maxProfit = max(maxProfit, prices[i] - bestBuy)
   b. Update bestBuy = min(bestBuy, prices[i])
3. Return maxProfit

Time Complexity: O(n)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int buyAndSellStock(int prices[])
{
  int maxProfit=0;
  int bestBuy=prices[0];
  for(int i=0;i<6;i++){
    if(prices[i]>bestBuy){
        maxProfit=max(maxProfit,prices[i]-bestBuy);
    }
    bestBuy=min(bestBuy,prices[i]);
  }
    return maxProfit;
}

int main()
{
    int prices[] = {7,1,5,3,6,4};
    cout << buyAndSellStock(prices);
    
    return 0;
}

/*
==========================================
ALGORITHM (Hinglish Explanation):
==========================================
Stock Buy & Sell mein maximum profit nikalne ka tarika:

1. Pehle maxProfit = 0 aur bestBuy = pehla price set karo
2. Har price ke liye loop chalao:
   - Agar current price bestBuy se bada hai:
     → Profit nikalo (current price - bestBuy)
     → maxProfit update karo agar ye profit zyada hai
   - bestBuy ko update karo agar current price chhota mila
3. Final maxProfit return karo

Example: prices = {7, 1, 5, 3, 6, 4}
- i=0: bestBuy=7, maxProfit=0
- i=1: bestBuy=1 (sasta mila, buy karo)
- i=2: profit=5-1=4, maxProfit=4
- i=3: profit=3-1=2, maxProfit=4
- i=4: profit=6-1=5, maxProfit=5 ✅
- i=5: profit=4-1=3, maxProfit=5
Answer: 5 (din 2 pe kharido @1, din 5 pe becho @6)

Time: O(n) - ek hi baar loop chalta hai
Space: O(1) - extra memory nahi chahiye
*/

