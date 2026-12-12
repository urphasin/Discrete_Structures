#include <bits/stdc++.h>
using namespace std;

#define ll long long


void odds_only(vector<int> &v) {
  int n;

  cout << "enter num: ";
  cin >> n;
  cout << "\n";

  if (n == 0) { return ; }

  if (n % 2 != 0) {
    v.push_back(n);
  }

  odds_only(v);
}

void printvector(const vector<int>& v) {
  for (auto i : v) {
    cout << i << ", ";
  }
  cout << "\n";
}

int main() {

  vector<int> a = {};
  string s = "abcabcabcdabcabcabcd";

  odds_only(a);
  printvector(a);

  return 0;
}

// g++ main.cpp -o ans && ./ans && rm -rf ./ans