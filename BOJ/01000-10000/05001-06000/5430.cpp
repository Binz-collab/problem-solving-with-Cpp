// AC
#include <iostream>

int main() {
    int T;
    std::cin >> T;

    int N;
    std::string P, order;
    for (int t = 0; t < T; t++) {
        std::deque<int> D;
        std::cin >> P >> N >> order;

        int x = 0;
        for (char c : order) {
            if (c == '[' || c == ']') continue;

            if (c >= '0' && c <= '9') x = x * 10 + (c - '0');

            else {
                if (x > 0) D.push_back(x);
                x = 0;
            }
        }

        // 닫는 대괄호 직전에 들어온 마지막 숫자 push
        if (x > 0) D.push_back(x);

        bool error = false, rev = false;

        for (char c : P) {
            if (c == 'R') rev = !rev;
            else {
                if (D.empty()) {
                    error = true;
                    break;
                }
                // 뒤집힘 상태에 따라 첫 번째 또는 마지막 글자를 pop 
                if (rev) D.pop_back();
                else D.pop_front();
            }
        }

        if (error) std::cout << "error" << '\n';
        else {
            // std::cout << D.size() << '\n';
            std::cout << '[';
            if (rev) std::reverse(D.begin(), D.end());
            for (int i = 0; i < D.size(); i++) {
                std::cout << D[i];
                if (i < D.size() - 1) std::cout << ",";
            }
            std::cout << "]\n";
        }
    }

    return 0;
}