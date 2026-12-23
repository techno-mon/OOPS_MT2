#include <bits/stdc++.h>
using namespace std;

class Employee {
    int salary;
    string name;
public:
    Employee(int s, string n)  {
        s = salary ;
        n =  name;

    }

    operator int() const { return salary; }   
};

int main() {
    Employee e1(50000, "Arush");
    Employee e2 = 75000;     
    int s = e1;              
    cout << s << " " << int(e2) << endl;
    return 0;
}