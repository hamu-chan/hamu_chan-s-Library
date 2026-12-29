struct UndoUF {
  vector<int> P;
  stack<int> S, T;
  UndoUF (int N) : P(N, -1) {}
  int root (int x) {
    if (P[x] < 0) return x;
    return root(P[x]);
  }
  void merge (int x, int y) {
    x = root(x), y = root(y);
    if (x == y) {
      S.push(-1);
      return;
    }
    S.push(x);
    T.push(P[x]);
    S.push(y);
    T.push(P[y]);
    if (P[x] < P[y]) P[x] += P[y], P[y] = x;
    else P[y] += P[x], P[x] = y;
  }
  void undo () {
    if (S.top() == -1) {
      S.pop();
      return;
    }
    P[S.top()] = T.top();
    S.pop(), T.pop();
    P[S.top()] = T.top();
    S.pop(), T.pop();
  }
  bool same (int x, int y) {
    return root(x) == root(y);
  }
  int size (int x) {
    return -P[root(x)];
  }
};
