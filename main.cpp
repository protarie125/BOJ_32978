#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;
using vs = vector<string>;

ll N;
vs lst;
set<string> used;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> N;
  lst = vs(N);
  for (auto&& x : lst) cin >> x;

  for (auto i = 1; i < N; ++i) {
    string s;
    cin >> s;
    used.insert(s);
  }

  for (const auto& x : lst) {
    if (used.find(x) == used.end()) {
      cout << x;
      return 0;
    }
  }

  return 0;
}
