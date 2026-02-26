#include <algorithm>
#include <fstream>
#include <vector>
#include <cstddef>
#include <iterator>
#include <iostream>

int main(int argc, char* argv[])
{
    std::ifstream file(argv[1]);
    auto count = std::count_if(std::istreambuf_iterator<char>{file}, {}, [](char c) { return c == '\n'; });

    std::cout << "Rows: " << count + 1 << std::endl;

    return 0;
}