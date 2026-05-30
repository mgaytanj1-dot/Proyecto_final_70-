#include <iostream>
#include "SocialNetwork.h"

using namespace std;

int main() {

    SocialNetwork network;

    network.loadCSV("estudiantes.csv");

    cout << "\nCSV cargado correctamente.\n";

    network.showStatistics();

    cout << "\n\nTOP 20 RANKING:\n";

    network.showRanking();

    cout << "\n\n===== PRUEBA GRAFO =====\n";

    network.connectStudents(1001, 1002);

    network.connectStudents(1002, 1003);

    network.connectStudents(1003, 1004);

    network.showConnections(1002);

    network.BFS(1001);

    network.DFS(1001);

    return 0;
}