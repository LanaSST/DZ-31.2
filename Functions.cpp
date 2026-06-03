#include <list>
#include <iostream>
#include "Functions.h"

namespace MyFunc {

    void dfs(int** arr, int size, int v, int* visited) {
        visited[v] = 1;
        std::cout << v+1 << " ";
        for (int i = 0; i < size; ++i) {
            if (arr[v][i] == 1 && visited[i] == 0) { // Если есть ребро и вершина не посещена
                dfs(arr, size, i, visited);
            }
        }
    }

    void dfs(int** arr, int size) {
        int * visited = new int[size]{};
        for(int i = 0; i < size; ++i) {
            if(visited[i] == 0) {
                dfs(arr, size, i, visited);
            }
        }
        delete[] visited;
    }

    void bfs(int** arr, int size, int startV) {
        if (startV < 0 || startV >= size) {
            std::cout << "Error! Invalid start vertex" << std::endl;
            return;
        }

        int * visited = new int[size]{};
        std::list<int> queue;

        queue.push_back(startV);
        visited[startV] = 1;

        while(!queue.empty()) {
            int v = queue.front();
            queue.pop_front();
            std::cout << v+1 << " ";
            for (int j = 0; j < size; ++j) {
                if (arr[v][j] == 1 && visited[j] == 0) { // Если есть ребро и вершина не посещена
                    visited[j] = 1;
                    queue.push_back(j);
                }
            }
        }
    }
}