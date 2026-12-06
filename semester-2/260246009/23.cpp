#include<bits/stdc++.h>

using namespace std;

class Star {
public:
    void print() {
        for (int i = 1; i <= 5; i++) {
            for (int j = 1; j <= i; j++) {
                cout << "* ";
            }
            cout << endl;
        }
    }
};

int main() {
    Star s;
    s.print();
    return 0;
}