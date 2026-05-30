#ifndef SOCIALNETWORK_H
#define SOCIALNETWORK_H

#include <string>
#include <chrono>
#include "HashTable.h"
#include "AVLTree.h"
#include "Graph.h"
using namespace std;

class SocialNetwork {

private:

    HashTable hashTable;

    AVLTree avlTree;

    Graph graph;

    int totalStudents;

    double loadTimeMs;

public:

    SocialNetwork();

    bool loadCSV(string filename);

    void showStatistics();

    void showRanking();

    void connectStudents(
    int student1,
    int student2
);

void showConnections(
    int studentId
);

void BFS(
    int studentId
);

void DFS(
    int studentId
);

    HashTable& getHashTable();
};

#endif