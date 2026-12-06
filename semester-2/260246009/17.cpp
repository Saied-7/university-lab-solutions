#include <bits/stdc++.h>
using namespace std;

class SortNumbers {
    int a[100], n;
public:
    void input() {
        cout << "How many numbers: ";
        cin >> n;
        cout << "Enter numbers: ";
        for (int i = 0; i < n; i++)
            cin >> a[i];
    }
    void sortIt() {
        for (int i = 0; i < n - 1; i++) {
            int min = i;
            for (int j = i + 1; j < n; j++) { 
                if (a[j] < a[min])
                    min = j;
            }
            int temp = a[i];
            a[i] = a[min];
            a[min] = temp;
        }
    }
    void show() {
        cout << "Sorted: ";
        for (int i = 0; i < n; i++)
            cout << a[i] << " ";
        cout << endl;
    }
};

int main() {
    SortNumbers s;
    s.input();
    s.sortIt();
    s.show();
    return 0;
}