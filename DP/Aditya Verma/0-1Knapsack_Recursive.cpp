// ----------------------------------------------------      editor.inlineSuggest.enabled": false -----------
#include<bits/stdc++.h>
using namespace std;

int Recursive_Knapsack(int W, vector<int>& val, vector<int>& wt, int n)
{
    // Base condition:
    if (W == 0 || n == 0) return 0;

    if (wt[n - 1] <= W) {
        return max(val[n - 1] + Recursive_Knapsack(W - wt[n - 1], val, wt, n - 1),
                   Recursive_Knapsack(W, val, wt, n - 1));
    } 
    //else if (wt[n - 1] > W) // this correct but compiler issue.
    return Recursive_Knapsack(W, val, wt, n - 1);

}

int main() {
    int W, n;
    cin >> W >> n;

    vector<int> wt(n), val(n);

    for (int i = 0; i < n; i++) {
        cin >> wt[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> val[i];
    }

    int res = Recursive_Knapsack(W, val, wt, n);
    cout << res;

    return 0;
}

