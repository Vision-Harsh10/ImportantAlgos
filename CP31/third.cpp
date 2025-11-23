#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
//1. string to integer conversion
// stoi 
/*int main(){
    string str = "123";
    int num;
    stringstream ss(str);
    ss >> num;
    cout << num;
}*/
 
/*2. integer to string conversion
to_string;
<< insertion into the stringstream;
>> extraction from the stringstream;
int main (){
    int num = 123;
    string str;
    stringstream ss;
    ss << num;
    ss >> str;
    cout << str; 
}*/

//3. Split a Sentence into Words
/*int main(){
    string sentence = "C++ Is Powerful Language";
    transform(sentence.begin(), sentence.end(), sentence.begin(), ::tolower);
    vector<string>words;
    string word;
    stringstream ss(sentence);
    while(getline(ss,word,' ')){
        words.push_back(word);
    }
    for(auto it : words) cout << it << " ";
}*/

int main() {
    string name ;   
    getline(cin, name);
    cout << name;
    return 0;
}