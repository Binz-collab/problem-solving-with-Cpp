// 집합
#include <iostream>

const int SIZE = 21;

int n, m, x;
char s[7];

int main() {
    scanf("%d", &m);
    for (int i = 0; i < m; i++) {
        scanf("%s %d", &s, &x); 

        // add
        if (s[0]=='a' && s[1]=='d') n |= (1 << x);

        // remove
        else if (s[0] == 'r') n &= ~(1 << x);

        // check
        else if (s[0] == 'c') printf("%d\n", (n & (1 << x)) == 0 ? 0 : 1);

        // toggle
        else if (s[0] == 't') n ^= (1 << x);

        // all
        else if (s[0] == 'a' && s[1] == 'l') n = (1 << SIZE) - 1;

        // empty
        else n = 0;
    }
}
