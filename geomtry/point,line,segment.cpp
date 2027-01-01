template <typename T> struct Point {
  T x, y;
  Point operator+(Point p) {return {x+p.x, y+p.y};}
  Point operator-(Point p) {return {x-p.x, y-p.y};}
  Point operator*(T k) {return {x*k, y*k};}
};
template <typename T> T cross (Point<T> a, Point<T> b) {
  return a.x*b.y-a.y*b.x;
}

template <typename T> struct Line {
  Point<T> a, b;
};
template <typename T> bool same (Line<T> l, Line<T> m) {
  return cross(l.b-l.a, m.a-l.a) == 0 && cross(l.b-l.a, m.b-l.a) == 0;
}
template <typename T> bool parallel (Line<T> l, Line<T> m) {
  return cross(l.b-l.a, m.b-m.a) == 0;
}
template <typename T, typename U> Point<U> isec (Line<T> l, Line<T> m) {
  Point<U> p = {l.a.x, l.a.y}, q = {m.a.x, m.a.y};
  Point<U> v = {l.b.x-l.a.x, l.b.y-l.a.y}, w = {m.b.x-m.a.x, m.b.y-m.a.y};
  return p+v*(cross(q-p, w)/cross(v, w));
}
