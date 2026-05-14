#include <iostream>
#include <vector>

using namespace std;

int main() {
    // 1
    int n;
    cout << "Vvedite kolichestvo tovarov: ";
    cin >> n;

    vector<double> prices(n);
    double sum = 0;

    for (int i = 0; i < n; i++) {
        cout << "Vvedite cenu: ";
        cin >> prices[i];
        sum = sum + prices[i];
    }

    double avg = sum / n;
    double maxP = prices[0];
    double minP = prices[0];

    cout << "Vse ceny: ";
    for (int i = 0; i < n; i++) {
        cout << prices[i] << " ";
        if (prices[i] > maxP) maxP = prices[i];
        if (prices[i] < minP) minP = prices[i];
    }

    int countAbove = 0;
    for (int i = 0; i < n; i++) {
        if (prices[i] > avg) countAbove++;
    }

    cout << endl;
    cout << "Summa: " << sum << endl;
    cout << "Srednyaya: " << avg << endl;
    cout << "Max: " << maxP << endl;
    cout << "Min: " << minP << endl;
    cout << "Dorozhe sredney: " << countAbove << endl;

    // 2
    int days;
    cout << endl << "Vvedite kolichestvo dney: ";
    cin >> days;

    vector<double> t(days);
    double tSum = 0;

    for (int i = 0; i < days; i++) {
        cout << "Temp: ";
        cin >> t[i];
        tSum = tSum + t[i];
    }

    double tAvg = tSum / days;
    double tMax = t[0];
    double tMin = t[0];
    int tAbove = 0;
    int tBelowZero = 0;

    cout << "Vse temp: ";
    for (int i = 0; i < days; i++) {
        cout << t[i] << " ";
        if (t[i] > tMax) tMax = t[i];
        if (t[i] < tMin) tMin = t[i];
        if (t[i] > tAvg) tAbove++;
        if (t[i] < 0) tBelowZero++;
    }

    cout << endl;
    cout << "Srednyaya: " << tAvg << endl;
    cout << "Max: " << tMax << endl;
    cout << "Min: " << tMin << endl;
    cout << "Vyshe sredney: " << tAbove << endl;
    cout << "Nizhe nulya: " << tBelowZero << endl;

    // 3
    int size;
    cout << endl << "Vvedite razmer: ";
    cin >> size;

    vector<int> a(size);
    vector<long long> b(size);

    cout << "Vvedite chisla: ";
    for (int i = 0; i < size; i++) {
        cin >> a[i];
        if (a[i] % 2 == 0) {
            b[i] = (long long)a[i] * a[i];
        } else {
            b[i] = (long long)a[i] * a[i] * a[i];
        }
    }

    cout << "Original: ";
    for (int i = 0; i < size; i++) {
        cout << a[i] << " ";
    }
    
    cout << endl << "Result: ";
    for (int i = 0; i < size; i++) {
        cout << b[i] << " ";
    }
    cout << endl;

    return 0;
}