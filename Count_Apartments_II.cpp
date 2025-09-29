#include <bits/stdc++.h>
using namespace std;

const int MAX = 1000;
char building[MAX][MAX];
bool visited[MAX][MAX];

vector<int> apartmentSizes;
vector<pair<int, int>> d = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};

int n, m;
bool isValid(int x, int y)
{
    if (x >= 0 && x < n && y >= 0 && y < m && building[x][y] == '.' && !visited[x][y])
    {
        return true;
    }
    return false;
}
void diffs(int x, int y, int &roomCount)
{
    visited[x][y] = true;
    roomCount++;

    for (int i = 0; i < 4; i++)
    {
        int newX = x + d[i].first;
        int newY = y + d[i].second;
        if (isValid(newX, newY))
        {
            diffs(newX, newY, roomCount);
        }
    }
}
int main()
{
    cin >> n >> m;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> building[i][j];
            visited[i][j] = false;
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (building[i][j] == '.' && !visited[i][j])
            {
                int roomCount = 0;
                diffs(i, j, roomCount);
                apartmentSizes.push_back(roomCount);
            }
        }
    }
    sort(apartmentSizes.begin(), apartmentSizes.end());
    for (int size : apartmentSizes)
    {
        cout << size << " ";
    }
    if (apartmentSizes.empty())
    {
        cout << 0;
    }
    cout << endl;
    return 0;
}
