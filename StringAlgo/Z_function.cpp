#include <bits/stdc++.h>
using namespace std;

vector<int> CalculateZ(string totalString)
{
    int n = totalString.length();
    vector<int> Z(n);
    int left = 0, right = 0;

    for (int k = 1; k < n; k++)
    {
        if (k > right)
        {
            left = right = k;
            while (right < n && totalString[right] == totalString[right - left])
            {
                right++;
            }
            Z[k] = right - left;
            right--;
        }
        else
        {
            int k1 = k - left;
            if (Z[k1] < right - k + 1)
            {
                Z[k] = Z[k1];
            }
            else
            {
                left = k;
                while (right < n && totalString[right] == totalString[right - left])
                {
                    right++;
                }
                Z[k] = right - left;
                right--;
            }
        }
    }
    return Z;
}

int main()
{
    string s, t;
    cin >> s >> t;

    string temp = t + '$' + s;
    vector<int> Zvalues = CalculateZ(temp);

    vector<int> result;
    for (int i = 0; i < Zvalues.size(); i++)
    {
        if (Zvalues[i] == t.size())
        {
            result.push_back(i - t.size() - 1);
        }
    }

    for (auto it : result)
    {
        cout << it << " ";
    }
    cout <<"\n";

    return 0;
}
