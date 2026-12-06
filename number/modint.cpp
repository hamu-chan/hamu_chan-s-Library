template <long long m> struct modint {
  long long a;
  modint(int x = 0) : a(x%m) {}
  modint operator+(modint x) {return *this += x;}
  modint operator-(modint x) {return *this -= x;}
  modint operator*(modint x) {return *this *= x;}
  modint operator/(modint x) {return *this /= x;}
  modint operator+=(modint x) {
    a += x.a;
    if (a >= m) a -= m;
    return a;
  }
  modint operator-=(modint x) {
    a -= x.a;
    if (a < 0) a += m;
    return a;
  }
  modint operator*=(modint x) {
    a = a*x.a%m;
    return *this;
  }
  modint operator/=(modint x) {
    int k = m-2;
    do {
      if (k&1) *this *= x;
      x *= x;
    } while (k >>= 1);
    return a;
  }
};
