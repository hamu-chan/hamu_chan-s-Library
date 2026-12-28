struct UnionFind {
  vector<int> P;
  UnionFind (int N) : P(N) {
    for (int i = 0; i<N; i++) P[i] = -1;
  }
  int root (int x) {
    if (P[x] < 0) return x;
    return P[x] = root(P[x]);
  }
  void merge (int x, int y) {
    x = root(x), y = root(y);
    if (x == y) return;
    if (P[x] < P[y]) P[x] += P[y], P[y] = x;
    else P[y] += P[x], P[x] = y;
  }
  bool same (int x, int y) {
    return root(x) == root(y);
  }
  int size (int x) {
    return -P[root(x)];
  }
};
