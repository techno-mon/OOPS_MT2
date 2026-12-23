#include <bits/stdc++.h>
using namespace std;

class Grandfather {
protected:                      
    string father;
    string son;

public:
    Grandfather(string F, string S) {
        father = F;             
        son = S;
    }
};

class Father :: public Grandfather {
public:
    Father(string F, string S) : Grandfather(F, S) {
        cout << father << endl;
        cout << son << endl;
    }
};

class Son :: public Father {
public:
    Son(string F, string S) : Father(F, S) {
        cout << son << endl;
    }
};

int main() {
    Son s("Akhilesh", "Arush");
    return 0;
}