#include <bits/stdc++.h>
using namespace std;

const int MAX = 1000;
char build[MAX][MAX];
bool visited[MAX][MAX];

vector<pair<int, int>> d = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};

int n, s;
bool isValid(int x, int y)
{
    if (x >= 0 && x < n && y >= 0 && y < s && build[x][y] == '.' && !visited[x][y])
        return true;
    {
        return false;
    }
}
void diffs(int x, int y)
{
    visited[x][y] = true;
    for (int i = 0; i < 4; i++)
    {
        int newX = x + d[i].first;
        int newY = y + d[i].second;
        if (isValid(newX, newY))
        {
            diffs(newX, newY);
        }
    }
}
int countApartments(int N, int M)
{
    int apartmentCount = 0;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            if (build[i][j] == '.' && !visited[i][j])
            {
                diffs(i, j);
                apartmentCount++;
            }
        }
    }
    return apartmentCount;
}
int main()
{
    cin >> n >> s;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < s; j++)
        {
            cin >> build[i][j];
            visited[i][j] = false;
        }
    }
    int result = countApartments(n, s);
    cout << result << endl;
    return 0;
}
