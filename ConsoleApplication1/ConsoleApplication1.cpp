#include<iostream>
#include<vector>
using namespace std;

int n, m; 
vector< vector<char> > a;
int dx[8] = { 0, 0, -1, 1, -1, 1, -1, 1 };
int dy[8] = { -1, 1, 0, 0, -1, -1, 1, 1 };

void dfs(int x, int y) {
    a[x][y] = '.';
    for (int i = 0; i < 8; i++) {
        int nx = x + dx[i], ny = y + dy[i];
        if (nx >= 1 && nx <= n && ny >= 1 && ny <= m && a[nx][ny] == 'W') {
            dfs(nx, ny);
        }
    }
}

int main() {
    int sum = 0;
    cin >> n >> m;  
    a.resize(n + 1, vector<char>(m + 1));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> a[i][j];
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (a[i][j] == 'W') {
                sum++;
                dfs(i, j);
            }
        }
    }
    cout << sum << endl;
    return 0;
}