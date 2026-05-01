//main.cpp

#include <string>
#include <vector>

using namespace std;

static int gcd(int a, int b) {
    while ( b != 0) {
        const int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

vector<int> solution(int n, int m) {
    const int g = gcd(n, m);
    const long long lcm = static_cast<long long>(n) * m / g;
    return { g, static_cast<int>(lcm) };

}