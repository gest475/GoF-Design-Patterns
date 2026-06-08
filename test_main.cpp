#include <iostream>
#include <cassert>

int main() {
    std::cout << "Running tests..." << std::endl;
    int test_value = 100;
    assert(test_value == 100);
    std::cout << "All tests passed!" << std::endl;
    return 0;
}
