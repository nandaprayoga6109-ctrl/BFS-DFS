#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> adj[100];
bool isVisited[100];

void DFS(int curr) {
    isVisited[curr] = true;
    cout << curr << " ";

    for (int i = 0; i < adj[curr].size(); i++) {
        int nxt = adj[curr][i];
        if (!isVisited[nxt]) {
            DFS(nxt);
        }
    }
}

void BFS(int startNode) {
    queue<int> q;
    q.push(startNode);
    isVisited[startNode] = true;

    while (!q.empty()) {
        int curr = q.front();
        q.pop();

        cout << curr << " ";

        for (int i = 0; i < adj[curr].size(); i++) {
            int nxt = adj[curr][i];
            if (!isVisited[nxt]) {
                isVisited[nxt] = true;
                q.push(nxt);
            }
        }
    }
}

void clearVisited(int totalNode) {
    for (int i = 1; i <= totalNode; i++) {
        isVisited[i] = false;
    }
}

int main() {
    int n, e;
    cout << "Jumlah node: ";
    cin >> n;

    cout << "Jumlah edge: ";
    cin >> e;

    cout << "Masukkan edge (u v):\n";
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int start;
    cout << "Mulai dari node: ";
    cin >> start;

    int pilihan;
    cout << "\nPilih Traversal:\n";
    cout << "1. DFS\n";
    cout << "2. BFS\n";
    cout << "Masukkan pilihan: ";
    cin >> pilihan;

    clearVisited(n);

    if (pilihan == 1) {
        cout << "\nDFS: ";
        DFS(start);
    }
    else if (pilihan == 2) {
        cout << "\nBFS: ";
        BFS(start);
    }
    else {
        cout << "\nPilihan tidak valid!";
    }

    return 0;
}
