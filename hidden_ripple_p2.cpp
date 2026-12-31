#include "hidden_ripple.hh"

void floyd_cycle_find_duplicate() {
    std::vector<int> nums = {3, 1, 3, 4, 2, 5, 6};
    std::size_t slow = static_cast<std::size_t>(nums[0]);
    std::size_t fast = static_cast<std::size_t>(nums[static_cast<std::size_t>(nums[0])]);
    int guard = 0;
    while (slow != fast && guard < 100) {
        slow = static_cast<std::size_t>(nums[slow]);
        fast = static_cast<std::size_t>(nums[static_cast<std::size_t>(nums[fast])]);
        ++guard;
    }
    slow = 0;
    while (slow != fast && guard < 200) {
        slow = static_cast<std::size_t>(nums[slow]);
        fast = static_cast<std::size_t>(nums[fast]);
        ++guard;
    }
    int duplicate = static_cast<int>(slow);
    (void)duplicate;
    (void)guard;
}
