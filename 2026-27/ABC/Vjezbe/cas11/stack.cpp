#include <iostream>
#include <stack>
#include <forward_list>

using namespace std;

void zad10NoStack() {
    forward_list l = {2, 1, 5};

    int l_size = 0;
    for(int x : l) l_size += 1;

    int result[l_size];

    int index = 0;
    for(auto it = l.begin(); it != l.end(); ++it) {
        bool found = false;

        for(auto jt = next(it); jt != l.end(); ++jt) {
            if(*jt > *it) {
                found = true;
                result[index] = *jt;
                break;
            }
        }

        if(!found) result[index] = 0;

        index += 1;
    }

    for(int i = 0; i < l_size; i++) {
        cout << result[i] << " ";
    }
    cout << endl;
}

void zad10() {
    forward_list l = {2, 1, 5};

    int l_size = 0;
    for(int x : l) l_size += 1;

    int result[l_size];

    stack<pair<int, int>> s;

    int index = 0;
    for(int el : l) {
        while(!s.empty() && s.top().first < el) {
            pair<int, int> t = s.top();
            result[t.second] = el;
            s.pop();
        }

        s.push(make_pair(el, index));
        index += 1;
    }

    while(!s.empty()) {
        pair<int, int> t = s.top();
        result[t.second] = 0;
        s.pop();
    }

    for(int i = 0; i < l_size; i++) {
        cout << result[i] << " ";
    }
    cout << endl;
}

int main() {
    zad10();
    return 0;
}