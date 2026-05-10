#include <iostream>
#include <vector>
using namespace std;

struct AdjEdge {
    int to;
    int id;
};

struct EdgeInfo {
    int u;
    int v;
    bool original;
    int oddIndex;
};

struct OddPair {
    int u;
    int v;
    int base;
    int dir; // 0: u->v, 1: v->u
};

vector<vector<int>> inputMatrix(int dim) {
    vector<vector<int>> a(dim, vector<int>(dim, 0));
    for (int i = 0; i < dim; ++i) {
        for (int j = 0; j < dim; ++j) {
            cin >> a[i][j];
        }
    }
    return a;
}

void outputMatrix(int dim, const vector<vector<int>>& source) {
    for (int i = 0; i < dim; ++i) {
        for (int j = 0; j < dim; ++j) {
            if (j) cout << ' ';
            cout << source[i][j];
        }
        cout << "\n";
    }
}

bool isMatrixSymmetry(int dim, const vector<vector<int>>& source) {
    for (int i = 0; i < dim; ++i) {
        for (int j = i; j < dim; ++j) {
            if (source[i][j] != source[j][i]) {
                return false;
            }
        }
    }
    return true;
}

bool isDiagnoalEven(int dim, const vector<vector<int>>& source) {
    for (int i = 0; i < dim; ++i) {
        if ((source[i][i] & 1) == 1) {
            return false;
        }
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        int dim = 0;
        cin >> dim;
        vector<vector<int>> matrix = inputMatrix(dim);

        // 剪枝条件
        if (!isMatrixSymmetry(dim, matrix) || !isDiagnoalEven(dim, matrix)) {
            cout << "No\n";
            continue;
        }

        vector<vector<int>> ans(dim, vector<int>(dim, 0));
        vector<OddPair> oddPairs;
        oddPairs.reserve((dim * (dim - 1)) / 2);
        vector<int> oddDeg(dim, 0);

        for (int i = 0; i < dim; ++i) {
            ans[i][i] = matrix[i][i] / 2;
        }

        for (int i = 0; i < dim; ++i) {
            for (int j = i + 1; j < dim; ++j) {
                int x = matrix[i][j];
                if ((x & 1) == 0) {
                    ans[i][j] = ans[j][i] = x / 2;
                } else {
                    oddPairs.push_back({i, j, x / 2, -1});
                    ++oddDeg[i];
                    ++oddDeg[j];
                }
            }
        }

        int superNode = dim;
        vector<vector<AdjEdge>> g(dim + 1);
        vector<EdgeInfo> edges;
        edges.reserve((int)oddPairs.size() + dim);

        auto addEdge = [&](int u, int v, bool original, int oddIndex) {
            int id = (int)edges.size();
            edges.push_back({u, v, original, oddIndex});
            g[u].push_back({v, id});
            g[v].push_back({u, id});
        };

        for (int idx = 0; idx < (int)oddPairs.size(); ++idx) {
            addEdge(oddPairs[idx].u, oddPairs[idx].v, true, idx);
        }
        for (int i = 0; i < dim; ++i) {
            if (oddDeg[i] & 1) {
                addEdge(i, superNode, false, -1);
            }
        }

        vector<int> ptr(dim + 1, 0);
        vector<char> used(edges.size(), 0);

        for (int s = 0; s <= dim; ++s) {
            if (g[s].empty()) continue;

            bool hasUnused = false;
            for (const auto& e : g[s]) {
                if (!used[e.id]) {
                    hasUnused = true;
                    break;
                }
            }
            if (!hasUnused) continue;

            vector<int> stNode;
            vector<int> stInEdge;
            stNode.push_back(s);
            stInEdge.push_back(-1);

            while (!stNode.empty()) {
                int v = stNode.back();
                while (ptr[v] < (int)g[v].size() && used[g[v][ptr[v]].id]) {
                    ++ptr[v];
                }

                if (ptr[v] == (int)g[v].size()) {
                    int inEdgeId = stInEdge.back();
                    stNode.pop_back();
                    stInEdge.pop_back();

                    if (inEdgeId != -1) {
                        int parent = stNode.back();
                        const EdgeInfo& ei = edges[inEdgeId];
                        if (ei.original) {
                            OddPair& op = oddPairs[ei.oddIndex];
                            if (parent == op.u) op.dir = 0;
                            else op.dir = 1;
                        }
                    }
                } else {
                    AdjEdge e = g[v][ptr[v]++];
                    if (used[e.id]) continue;
                    used[e.id] = 1;
                    stNode.push_back(e.to);
                    stInEdge.push_back(e.id);
                }
            }
        }

        for (const auto& op : oddPairs) {
            int u = op.u, v = op.v, base = op.base;
            ans[u][v] = base;
            ans[v][u] = base;
            if (op.dir == 0) ++ans[u][v];
            else ++ans[v][u];
        }

        cout << "Yes\n";
        outputMatrix(dim, ans);
    }

    return 0;
}