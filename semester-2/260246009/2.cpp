#include<bits/stdc++.h>
using namespace std;

class Investment {
public:
    double amount, rate;  
    int years;

    void input() {
        cout << "Enter amount to be invested: ";
        cin >> amount;
        cout << "Enter profit rate (% per year): ";
        cin >> rate;
        cout << "Enter period of investment (years): ";
        cin >> years;
    }
    double totalBalance() const {
        return amount * pow(1 + rate / 100.0, years);
    }
    void display() const {
        double total = totalBalance();
        cout << fixed << setprecision(2);
        cout << "Total balance after " << years << " year(s): " << total << "\n";
        cout << "Interest earned: " << total - amount << "\n";
    }
};



int main()
{
    Investment s1;

    s1.input();
    s1.totalBalance();
    s1.display();
  
    
 return 0;
}
