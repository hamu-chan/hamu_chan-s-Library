template <typename T> struct Fraction {
  T a, b = 1;
  Fraction (T c=0) : a(c) {}
  Fraction (T c, T d) : a(c), b(d) {
    if (d < 0) a = -a, b = -b;
  }
  void reduce () {
    T g = gcd(a, b);
    a /= g, b /= g;
  }
  Fraction operator+(Fraction x) {return Fraction(*this) += x;}
  Fraction operator-(Fraction x) {return Fraction(*this) -= x;}
  Fraction operator*(Fraction x) {return Fraction(*this) *= x;}
  Fraction operator/(Fraction x) {return Fraction(*this) /= x;}
  Fraction operator+=(Fraction x) {
    return {a = a*x.b+x.a*b, b *= x.b};
  }
  Fraction operator-=(Fraction x) {
    return {a = a*x.b-x.a*b, b *= x.b};
  }
  Fraction operator*=(Fraction x) {
    return {a *= x.a, b *= x.b};
  }
  Fraction operator/=(Fraction x) {
    if (x.a < 0) x.a = -x.a, x.b = -x.b;
    return {a *= x.b, b *= x.a};
  }
  bool operator==(Fraction x) {return a*x.b == x.a*b;}
  bool operator<(Fraction x) {return a*x.b < x.a*b;}
  bool operator>(Fraction x) {return a*x.b > x.a*b;}
  bool operator<=(Fraction x) {return a*x.b <= x.a*b;}
  bool operator>=(Fraction x) {return a*x.b >= x.a*b;}
};
