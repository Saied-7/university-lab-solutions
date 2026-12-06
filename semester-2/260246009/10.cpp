#include<bits/stdc++.h>
using namespace std;

class Boys {
public:
    int count(int n) {
        int c = 0;
        for (int i = 1; i <= n; i++) {
            float height, weight;
            cin >> height >> weight;
            if (height > 65 && weight > 68)
                c++;
        }
        return c;
    }
};

int main() {
    int n;
    cout << "Number of boys: ";
    cin >> n;
    cout << "Enter height(inch) and weight(kg) of each boy:\n";
    Boys b;
    cout << "Count = " << b.count(n) << endl;
    return 0;
}
 