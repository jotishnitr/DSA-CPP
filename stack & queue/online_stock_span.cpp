/*
Practice Link:
LeetCode: https://leetcode.com/problems/online-stock-span/

Approach:
----------------------------------------------------
1. Use a stack to store the indices of previous stock prices.
2. The stack maintains prices in decreasing order.
3. For every new price:
   - Remove all previous prices that are less than or equal to
     the current price because they cannot stop the span.
4. If the stack becomes empty:
   - The current price is greater than or equal to every previous
     price.
   - Therefore, span = idx + 1.
5. Otherwise:
   - The nearest greater price is at st.top().
   - Therefore, span = idx - st.top().
6. Store the current price in the prices vector.
7. Push the current index into the stack.
8. Increment the index and return the span.

Key Idea:
----------------------------------------------------
The stack stores indices of prices that are greater than the
current price and can potentially limit the stock span.

For each price:
    Pop smaller/equal prices
            ↓
    Nearest greater price remains on top
            ↓
    Span = Current Index - Greater Price Index

Complexity:
----------------------------------------------------
Time  : O(N) amortized
Space : O(N)

Although there is a while loop inside next(), each index is
pushed into the stack once and popped at most once. Therefore,
the total work over all calls is O(N).
*/

#include <bits/stdc++.h>
using namespace std;

class StockSpanner {
    vector<int> prices;
    stack<int> st;
    int idx = 0;

public:
    StockSpanner() {
    }

    int next(int price) {

        while (!st.empty() && prices[st.top()] <= price) {
            st.pop();
        }

        int span;

        if (st.empty()) {
            span = idx + 1;
        }
        else {
            span = idx - st.top();
        }

        prices.push_back(price);
        st.push(idx);
        idx++;

        return span;
    }
};

int main() {

    StockSpanner obj;

    vector<int> prices = {100, 80, 60, 70, 60, 75, 85};

    cout << "Stock Spans: ";

    for (int price : prices) {
        cout << obj.next(price) << " ";
    }

    cout << endl;

    return 0;
}