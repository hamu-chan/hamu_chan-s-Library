template <int mod> struct modint {
  int val;
  modint (long long x = 0) {
    val = x%mod;
    if (val < 0) val += mod;
  }
  modint operator+(modint x) {return modint(*this) += x;}
  modint operator-(modint x) {return modint(*this) -= x;}
  modint operator*(modint x) {return modint(*this) *= x;}
  modint operator/(modint x) {return modint(*this) /= x;}
  modint operator+=(modint x) {
    val += x.val;
    if (val >= mod) val -= mod;
    return *this;
  }
  modint operator-=(modint x) {
    val -= x.val;
    if (val < 0) val += mod;
    return *this;
  }
  modint operator*=(modint x) {
    val = (long long)val*x.val%mod;
    return *this;
  }
  modint operator/=(modint x) {
    return *this *= x.inv();
  }
  modint inv () {
    return this->pow(mod-2);
  }
  modint pow (long long k) {
    modint x = *this, p = 1;
    while (k) {
      if (k&1) p *= x;
      x *= x;
      k >>= 1;
    }
    return p;
  }
};
