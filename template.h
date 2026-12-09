#pragma once
#include <bits/stdc++.h>
#include <cassert>

// #pragma GCC optimize("O3")

#define re return
#define be begin()
#define en end()
#define pb push_back
#define eb emplace_back
#define fi first
#define se second
#define mp make_pair
#define all(x) (x).be, (x).en
#define sz(x) (int((x).size()))
#define unq(x) (x).erase(unique(all(x)), x.en)
#define f0r(i, n) for (int i = 0; i < (n); i++)
#define f0rr(i, n) for (int i = (n) - 1; i >= 0; i--)
#define rep(i, l, r) for (int i = (l); i < (r); i++)
#define repr(i, r, l) for (int i = (r); i > (l); i--)

#define V vector
#define vi V<int>
#define vvi V<vi>
#define vll V<ll>
#define vvll V<vll>
#define P pair
#define pii P<int, int>
#define pll P<ll, ll>
#define vii V<pii>
#define AR array

using namespace std;

using uint = uint32_t;
using ll = int64_t;
using ull = uint64_t;
using db = double;
using ld = long double;

template<class T1, class T2>
istream& operator>>(istream& in, P<T1, T2>& p) { re in >> p.fi >> p.se; }

template<class C> requires requires(C c) { c.begin(); c.end(); } && (!std::same_as<C, std::string>)
istream& operator>>(istream& in, C& c) { for (auto& x : c) in >> x; return in; }

template<class T1, class T2>
ostream& operator<<(ostream& out, const P<T1, T2>& p) { out << p.fi << ' ' << p.se; re out; }

template<class C> requires requires(C c) { c.begin(); c.end(); } && (!std::same_as<C, std::string>)
ostream& operator<<(ostream& out, const C& c) { for (const auto& x : c) out << x << ' '; re out; }

#ifdef LOCAL
#define deb(...) cout << "(" << __LINE__ << ")" << "[" << #__VA_ARGS__ << "] = ", _debug(__VA_ARGS__)

template <typename T, typename... Args>
void _debug(T first, Args... args) {
    cout << first;
    ((cout << ", " << args), ...);
    cout << endl;
}

#else
#define deb(...) 42
#endif

auto minn(auto &x, const auto &y) { x = y < x ? y : x; }
auto maxx(auto &x, const auto &y) { x = x < y ? y : x; }

const int INF = 2000000007;

template<class T>
T sqrti(T x) {
    T r = sqrt(x);
    while (r * r < x) r++;
    while (r * r > x) r--;
    re r;
}

void Prec();
void Solve();

int main() {
#ifdef LOCAL
    freopen("input.txt", "r", stdin);
#endif
    cin.tie(0)->ios::sync_with_stdio(0);

    Prec();

    int t = 1;
    // cin >> t; cin.ignore();
    f0r (i, t) {
        Solve();
    }
}
