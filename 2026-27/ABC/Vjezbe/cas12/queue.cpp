#include <iostream>
#include <queue>

using namespace std;

void zad15() {
    queue<long> q;
    q.push(1);

    while(q.front() % 71236 != 0) {
        q.push(q.front() * 10);
        q.push(q.front() * 10 + 1);
        q.pop();
    }

    cout << q.front() << endl;
}

int main() {
    zad15();
    return 0;
}