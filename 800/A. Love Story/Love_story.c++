#include <iostream>
#include <string>

using namespace std;

void solve() {
    string s;
    cin >> s;
    
    string target = "codeforces";
    int diff_count = 0;

    // بما أن طول السلسلة دائماً 10، نقارن كل حرف بمقابله
    for (int i = 0; i < 10; i++) {
        if (s[i] != target[i]) {
            diff_count++;
        }
    }
    
    cout << diff_count << endl;
}

int main() {
    int t;
    cin >> t; // قراءة عدد حالات الاختبار
    
    while (t--) {
        solve();
    }
    
    return 0;
}
