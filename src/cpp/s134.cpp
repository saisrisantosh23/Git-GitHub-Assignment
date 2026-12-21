#include <vector>

// Returns how many numbers in xs are odd
int countOdds(const std::vector<int>& xs) {
    int count = 0;
    for (int x : xs) {
        if (x % 2 != 0) count++;
    }
    return count;
}
