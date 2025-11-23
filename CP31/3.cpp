#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>

using namespace std;

int solveMaxPalindromes(vector<string>& arr) {
    unordered_map<char, int> counts;
    for (const string& s : arr) {
        for (char c : s) {
            counts[c]++;
        }
    }
    int total_pairs = 0;
    int total_odds = 0;
    for (auto const& [key, val] : counts) {
        total_pairs += val / 2;
        total_odds += val % 2;
    }
    vector<int> odd_lengths;
    vector<int> even_lengths;
    for (const string& s : arr) {
        if (s.length() % 2 == 0) {
            even_lengths.push_back(s.length());
        } else {
            odd_lengths.push_back(s.length());
        }
    }
    sort(odd_lengths.begin(), odd_lengths.end());
    sort(even_lengths.begin(), even_lengths.end());

    int palindrome_count = 0;
    for (int len : odd_lengths) {
        int pairs_needed = len / 2;
        if (total_odds >= 1 && total_pairs >= pairs_needed) {
            palindrome_count++;
            total_odds--;
            total_pairs -= pairs_needed;
        }
    }
    total_pairs += total_odds / 2;
    for (int len : even_lengths) {
        int pairs_needed = len / 2;
        if (total_pairs >= pairs_needed) {
            palindrome_count++;
            total_pairs -= pairs_needed;
        }
    }

    return palindrome_count;
}

int main() {
    vector<string> arr = {"pass", "sas", "apss", "dt"};
    cout << "Max palindromes: " << solveMaxPalindromes(arr) << endl; 

    return 0;
}