// AC
#include <iostream>
#include <vector>

int main() {
    int T;
    std::cin >> T;

    while(T--) {
        std::string s;
        std::cin >> s;

        int n;
        std::cin >> n;
        std::vector<std::string> vt;

        std::string s2;
        std::cin >> s2;

        std::string s3 = "";
        for (const char ch : s2) {
            if (ch == ',' || ch == ']') {
                if (!s3.empty()) {
                    vt.push_back(s3);
                }

                s3 = "";
                continue;
            }

            if (ch < '0' || ch > '9') continue;

            s3 += ch;
        }

        bool flag = false;

        for (const char ch : s) {
            if (ch == 'R') {
                std::reverse(vt.begin(), vt.end());
            } else if (ch == 'D') {
                if (vt.empty()) {
                    flag = true;
                    break;
                }

                vt.erase(vt.begin());
            }
        }

        if (flag) {
            std::cout << "error" << '\n';
        } else {
            std::string s4 = "[";
            for (int i = 0; i < vt.size(); i++) {
                s4 += vt[i];
                i < vt.size() - 1 ? s4 += ',' : "";
            }
            s4 += ']';
            std::cout << s4 << '\n';
        }
    }

    return 0;

}