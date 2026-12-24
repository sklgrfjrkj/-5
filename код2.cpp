#include <iostream>
using namespace std;

void sk(int n) {
    if (n > 10) {
        return;
    }
    cout << n << " ";
    sk(n + 1);
}

int main() {
    for (int i = 1; i <= 10; ++i) {
        cout << i << " ";
    }
    return 0;
}