void HLD (int N, vector<vector<int>>&G, vector<int>&size, vector<int>&par, vector<int>&depth,
vector<int>&tour, vector<int>&head, vector<int>&idx) {
  size.resize(N), par.resize(N), depth.resize(N);
  auto dfs1 = [&](this auto dfs1, int a, int p) -> void {
    size[a] = 1, par[a] = p;
    if (p == -1) depth[a] = 0;
    else depth[a] = depth[p]+1;
    for (int b : G[a]) if (b != p) {
      dfs1(b, a);
      size[a] += size[b];
    }
  };
  dfs1(0, -1);
  head.resize(N);
  auto dfs2 = [&](this auto dfs2, int a, int h) -> void {
    tour.push_back(a);
    head[a] = h;
    int m = -1, c = -1;
    for (int b : G[a]) if (size[a] > size[b] && size[b] > m) m = size[b], c = b;
    if (c == -1) return;
    dfs2(c, h);
    for (int b : G[a]) if (size[a] > size[b] && b != c) dfs2(b, b);
  };
  dfs2(0, 0);
  idx.resize(N);
  for (int i = 0; i<N; i++) idx[tour[i]] = i;
}
