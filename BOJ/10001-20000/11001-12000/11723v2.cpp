// 집합
#include <iostream>
#include <set>

std::set<int> intset;

int cnt;
    
int main() {
    int M;
    std::cin >> M;

    for (int i = 0; i < M; i++) {
        std::string s;
        std::cin >> s;

        if (s == "all") { 
            intset = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20 };
            continue;
        } else if (s == "empty") { 
            intset.clear();
            continue;
        }

        int num;
        std::cin >> num;

        if (s == "add") { intset.insert(num); }
        else if (s == "remove") { intset.erase(num); }
        else {
            if (intset.size() == 0 || intset.find(num) == intset.end()) {
                if (s == "check") std::cout << 0 << '\n';
                else if (s == "toggle") intset.insert(num);
            } else {
                if (s == "check") std::cout << 1 << '\n';
                else if (s == "toggle") intset.erase(num);
            }
        }
    }

    return 0;
}