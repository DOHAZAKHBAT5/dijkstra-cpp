#include<iostream>
#include <cmath>
using namespace std;
const int Max = 100;
double dijkstra (double matrice[Max][Max], int n, int source, int destination)
{

    double inf = INFINITY;
    double distance[Max];
    bool visited[Max];


    for (int i=0; i<n; i++){
    distance[i]= inf;
    visited [i]= false;
    }
distance[source]=0;
    
for (int i=0; i<n; i++){
     int s=-1;
    double mindist=inf;
   
    for (int j = 0; j < n; j++) {
        if (!visited[j] && distance[j]<mindist){
            mindist=distance[j];
            s=j;
        }
    }
    if (s==-1) break;
    visited[s]= true;

for (int j=0; j<n; j++){
    if (!visited[j] && matrice[s][j]>0 && distance[s]+matrice[s][j]<distance[j]){
        distance[j]=distance[s]+matrice[s][j];
    }
}

}

return distance[destination];
}

int main() {
    int n = 3;
    double A[Max][Max] = {0};

    A[0][1] = 1; A[0][2] = 4;
    A[1][0] = 1; A[1][2] = 2;
    A[2][0] = 4; A[2][1] = 2;

    int source = 0;
    int destination = 2;

    double minDistance = dijkstra(A, n, source, destination);

    cout << "Distance minimale de " << source << " à " << destination << " = " << minDistance << endl;

    return 0;
}
