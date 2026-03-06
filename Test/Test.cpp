#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

int main()
{
    int num_int1 = 100000004;
    float num_int_float = num_int1;
    int num_int2 = (int)(num_int_float);
    std::cout << "num_int1 = " << num_int1 << ' ' << '\n';
    std::cout << "num_int2 = " << num_int2 << ' ' << '\n';
    /*为什么不相等:
        num_int1 = 100000004
        num_int2 = 100000000
    */
    return 0;
}
