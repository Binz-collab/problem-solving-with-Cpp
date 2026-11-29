// 종이 조각
#include <cstdio>
#include <algorithm>

int map[4][4];
int result;

int main() {
    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            scanf("%1d", &map[i][j]);
        }
    }

    for (int bits = 0; bits < (1 << (N * M)); bits++) {
        int sum = 0;
        for (int i = 0; i < N; i++) {
            int cur = 0;
            for (int j = 0; j < M; j++) {
                int idx = i * M + j;
                if ((bits & (1 << idx)) == 0) {
                    cur = cur * 10 + map[i][j];
                } else {
                    sum += cur;
                    cur = 0;
                }
            }
            sum += cur;
        }

        for (int j = 0; j < M; j++) {
            int cur = 0;
            for (int i = 0; i < N; i++) {
                int idx = i * M + j;
                
                if (bits & (1 << idx)) {
                    cur = cur * 10 + map[i][j];
                } else {
                    sum += cur;
                    cur = 0;
                }
            }
            sum += cur;
        }

        result = std::max(result, sum);
    }

    printf("%d\n", result);

    return 0;
}