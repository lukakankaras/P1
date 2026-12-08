#include <iostream>
#include <forward_list>
#include <stack>

using namespace std;

void zad10() {
    forward_list l = {2, 7, 4, 3, 5};

    int l_size = 0;
    for(int x: l) l_size += 1;

    int result[l_size];

    // (vrijednost, njegov_index)
    stack<pair<int, int>> s;

    int index = 0;
    for(int el: l) {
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

void zad11() {
    int len = 2;
    int arr[] = { 10, -10 };

    stack<int> s;

    for(int i = 0; i < len; i++) {
        int curr = arr[i];

        bool add = true;

        while(!s.empty() && s.top() * curr < 0) {
            int t = s.top();

            /*

            if(abs(curr) >= abs(t)) {
                s.pop();
            }
            if(abs(curr) <= abs(t)) {
                add = false;
                break;
            }

             */

            if(abs(curr) >= abs(t)) {
                s.pop();
            }
            if(abs(curr) <= abs(t)) {
                add = false;
                break;
            }
        }

        if(add) s.push(curr);
    }

    stack<int> ps;
    while(!s.empty()) {
        ps.push(s.top());
        s.pop();
    }

    while(!ps.empty()) {
        cout << ps.top() << " ";
        ps.pop();
    }
    cout << endl;
}

int main() {
    zad11();
    return 0;
}