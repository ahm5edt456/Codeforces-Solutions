#include <iostream>
#include <iomanip> // من أجل التحكم في دقة الأرقام العشرية

using namespace std;

int main() {
    int n;
    cin >> n;

    double sum = 0;
    for (int i = 0; i < n; i++) {
        int p;
        cin >> p;
        sum += p; // جمع كل النسب المئوية
    }

    // حساب المتوسط: المجموع مقسوماً على عدد المشروبات
    double result = sum / n;

    // طباعة النتيجة بدقة 12 خانة بعد الفاصلة
    cout << fixed << setprecision(12) << result << endl;

    return 0;
}
