#include <iostream>
#include <string>
#include <unordered_set>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

// Helper function to check if a number is prime
bool isPrime(int n) {
    if (n < 2) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    int sq = sqrt(n);
    for (int i = 3; i <= sq; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

int sumThreeLargestUniquePrimes(const string& s) {
    unordered_set<int> uniquePrimes;
    int n = s.size();
    for (int i = 0; i < n; ++i) {
        // Avoid substrings with leading zeros except "0"
        if (s[i] == '0') continue;
        int num = 0;
        for (int j = i; j < n; ++j) {
            num = num * 10 + (s[j] - '0');
            if (isPrime(num)) {
                uniquePrimes.insert(num);
            }
        }
    }
    if (uniquePrimes.empty()) return 0;
    vector<int> primes(uniquePrimes.begin(), uniquePrimes.end());
    sort(primes.rbegin(), primes.rend());
    int sum = 0;
    for (int i = 0; i < min(3, (int)primes.size()); ++i) {
        sum += primes[i];
    }
    return sum;
}

int main() {
    string s = "12234";
    cout << sumThreeLargestUniquePrimes(s) << endl; // Output: 1469
    return 0;
}