#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define MAX 105
#define INF 1000000000

int graph[MAX][MAX];
int color[MAX];
int dist[MAX][2];
int visited[MAX][2];

int min(int a, int b) {
    return a < b ? a : b;
}

int main(int argc, char *argv[]) {

    int index = 1;

    int start = atoi(argv[index++]);
    int dest = atoi(argv[index++]);
    int n = atoi(argv[index++]);
    int m = atoi(argv[index++]);

    // Initialize graph
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            graph[i][j] = INF;
        }
    }

    // Read edges
    for(int i = 0; i < m; i++) {
        int u = atoi(argv[index++]);
        int v = atoi(argv[index++]);
        int w = atoi(argv[index++]);

        graph[u][v] = w;
        graph[v][u] = w;
    }

    // Parse colors
    char *str = argv[index];
    int k = 0;

    for(int i = 0; str[i] != '\0'; i++) {
        if(str[i] >= '0' && str[i] <= '9') {
            color[k++] = str[i] - '0';
        }
    }

    // Initialize dist and visited
    for(int i = 0; i < n; i++) {
        dist[i][0] = INF;
        dist[i][1] = INF;
        visited[i][0] = 0;
        visited[i][1] = 0;
    }

    dist[start][0] = 0;

    // Dijkstra (simple version)
    for(int count = 0; count < n * 2; count++) {

        int u = -1, used = -1;
        int minDist = INF;

        // Find minimum distance node
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < 2; j++) {
                if(!visited[i][j] && dist[i][j] < minDist) {
                    minDist = dist[i][j];
                    u = i;
                    used = j;
                }
            }
        }

        if(u == -1) break;

        visited[u][used] = 1;

        // Traverse normal edges
        for(int v = 0; v < n; v++) {
            if(graph[u][v] != INF) {
                if(dist[v][used] > dist[u][used] + graph[u][v]) {
                    dist[v][used] = dist[u][used] + graph[u][v];
                }
            }
        }

        // Teleport (only once)
        if(used == 0) {
            for(int v = 0; v < n; v++) {
                if(color[v] == color[u] && v != u) {
                    if(dist[v][1] > dist[u][0]) {
                        dist[v][1] = dist[u][0];
                    }
                }
            }
        }
    }

    int ans = min(dist[dest][0], dist[dest][1]);

    printf("%d\n", ans);

    return 0;
}
