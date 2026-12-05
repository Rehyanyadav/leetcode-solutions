#include <queue>
using namespace std;

class MyStack {
private:
    queue<int> q1;
    queue<int> q2;

public:
    MyStack() {}

    void push(int x) {
        // Move all current elements from q1 to q2
        while (!q1.empty()) {
            q2.push(q1.front());
            q1.pop();
        }

        // Push new element to the front of q1
        q1.push(x);

        // Move everything back so the newest element stays at q1.front()
        while (!q2.empty()) {
            q1.push(q2.front());
            q2.pop();
        }
    }

    int pop() {
        if (q1.empty()) {
            return -1;
        }
        int topVal = q1.front();
        q1.pop();
        return topVal;
    }

    int top() {
        if (q1.empty()) {
            return -1;
        }
        return q1.front();
    }

    bool empty() {
        return q1.empty();
    }
};