#include <algorithm>
#include <iostream>
#include <string>

using namespace std;

int main() {
  string s;
  cin >> s;

  sort(s.begin(), s.end());

  int distinct_count = 0;
  for (int i = 0; i < s.length(); i++) {

    if (s[i] != s[i + 1]) {
      distinct_count++;
    }
  }

  if (distinct_count % 2 == 0) {
    cout << "CHAT WITH HER!" << endl;
  } else {
    cout << "IGNORE HIM!" << endl;
  }

  return 0;
}
