// #include <iostream>
// #include <vector>
// #include <numeric>
// #include <algorithm>

// long long solve(int i, int j, const std::vector<long long>& x, 
//                 std::vector<std::vector<long long>>& memo, 
//                 const std::vector<long long>& prefix_sum) {
    
//     if (i > j) {
//         return 0;
//     }

//     if (i == j) {
//         return x[i];
//     }

//     if (memo[i][j] != -1) {
//         return memo[i][j];
//     }

//     long long total_sum = prefix_sum[j + 1] - prefix_sum[i];

//     long long score_if_take_first = total_sum - solve(i + 1, j, x, memo, prefix_sum);

//     long long score_if_take_last = total_sum - solve(i, j - 1, x, memo, prefix_sum);

//     memo[i][j] = std::max(score_if_take_first, score_if_take_last);
    
//     return memo[i][j];
// }

// int main() {
//     std::ios_base::sync_with_stdio(false);
//     std::cin.tie(NULL);

//     int n;
//     std::cin >> n;

//     std::vector<long long> x(n);
//     for (int i = 0; i < n; ++i) {
//         std::cin >> x[i];
//     }

//     if (n == 0) {
//         std::cout << 0 << std::endl;
//         return 0;
//     }

//     std::vector<std::vector<long long>> memo(n, std::vector<long long>(n, -1));

//     std::vector<long long> prefix_sum(n + 1, 0);
//     for (int i = 0; i < n; ++i) {
//         prefix_sum[i + 1] = prefix_sum[i] + x[i];
//     }

//     long long result = solve(0, n - 1, x, memo, prefix_sum);

//     std::cout << result << std::endl;

//     return 0;
// }

#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int n;
    std::cin >> n;

    std::vector<long long> x(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> x[i];
    }

    if (n == 0) {
        std::cout << 0 << std::endl;
        return 0;
    }

    std::vector<long long> dp(n, 0);

    std::vector<long long> prefix_sum(n + 1, 0);
    for (int i = 0; i < n; ++i) {
        prefix_sum[i + 1] = prefix_sum[i] + x[i];
    }

    for (int i = n - 1; i >= 0; --i) {
        for (int j = i; j < n; ++j) {
            if (i == j) {
                dp[j] = x[i];
                continue;
            }

            long long total_sum = prefix_sum[j + 1] - prefix_sum[i];
            
            long long score_if_take_first = total_sum - dp[j];
            long long score_if_take_last = total_sum - dp[j-1];

            dp[j] = std::max(score_if_take_first, score_if_take_last);
        }
    }

    std::cout << dp[n - 1] << std::endl;

    return 0;
}
