
void Solve() {
    string s;
    vector<string> grid;
    while (cin >> s) {
        grid.pb(s);
    }
    int n = grid.size();
    int m = grid[0].size();
    int ans = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] != '#') continue;
            for (int d = 1; i + d < n && j + d < m; d++) {
                if(grid[i][j+d] == '#' && grid[i+d][j] == '#' && grid[i+d][j+d] == '#') {
                    ans++;
                }
                
            }
            
        }
    }
    cout << ans << '\n';
}
