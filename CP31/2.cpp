


6 

[1,2,1]
[2,1,2]
[1,2,1,2]
[2,1,2,1]
[1,2,1,2,1]
[1,2,1,2,1]


long long countDominantSubarrays(int n, int k, vector<int>& arr) {
    unordered_map<int, int> freq;
    long long nonDominant = 0;
    int i = 0;
    int countK = 0;
    while(j<n){
        freq[arr[j]]++;
        if (freq[arr[j]] == k) countK++;
        while (countK > 0) {
            freq[arr[left]]--;
            if (freq[arr[left]] == k - 1) countK--;
            left++;
        }
        nonDominant += (right - left + 1);
    }
    long long total = 1LL * n * (n + 1) / 2;
    // return total - nonDominant;
}
