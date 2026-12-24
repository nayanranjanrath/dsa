class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);
    }
};

// Instead of simulating every operation, observe the mathematical pattern behind the operations.

// A bulb is toggled once for every divisor of its position.
// A bulb remains ON only if it has an odd number of divisors.
// Only perfect squares have an odd number of divisors.
// The number of perfect squares up to n is the integer square root of n.