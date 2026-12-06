#include<bits/stdc++.h>
using namespace std;

class Average {
    vector<double> nums;
public:
    void input() {
        int n;
        cout << "Enter N: ";
        cin >> n;
        nums.resize(n);
        cout << "Enter " << n << " numbers: ";
        for (int i = 0; i < n; i++) cin >> nums[i];
    }
    double calculate() const {
        if (nums.empty()) return 0;
        double sum = 0;
        for (double x : nums) sum += x;
        return sum / nums.size();
    }
    void display() const {
        cout << "Average = " << calculate() << "\n";
    }
};


int main()
{
    Average a1;
    a1.input();
    a1.calculate();
    a1.display();
    
 return 0;
}
