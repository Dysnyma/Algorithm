#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

int main() {
    // 提高输出效率
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s = "123456789";

    // 使用 next_permutation 遍历所有 1-9 的全排列
    do {
        // 取前 4 位作为 ABCD
        int abcd = std::stoi(s.substr(0, 4));
        // 取第 5 到 8 位作为 EFGH
        int efgh = std::stoi(s.substr(4, 4));

        // 检查运算条件
        // 1. ABCD * 5 / 2 == EFGH
        // 2. 且由于是整数运算，(ABCD * 5) % 2 必须为 0
        if ((abcd * 5) % 2 == 0 && (abcd * 5 / 2) == efgh) {
            // 此时 s[0] 到 s[7] 就是 A-H，s[8] 是那个没被用到的数字
            std::cout << "找到解：" << abcd << " * 5 / 2 = " << efgh << std::endl;
        }

    } while (std::next_permutation(s.begin(), s.end()));

    return 0;
}