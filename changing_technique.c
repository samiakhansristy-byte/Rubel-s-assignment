#include <iostream>
#include <list>
#include <vector>
using namespace std;
class ChainingHashTable {
    int BUCKET;
    list<int> *table;
public:
    ChainingHashTable(int size) {
        this->BUCKET = size;
        table = new list<int>[BUCKET];
    }
    void insert(int key, int hashIndex) {
        int index = hashIndex % BUCKET;
        table[index].push_back(key);
    }
void display() {
        cout << "Hash Table (Chaining Technique):" << endl;
        for (int i = 0; i < BUCKET; i++) {
            cout << "Bucket " << i << ": ";
            for (auto x : table[i]) {
                cout << " -> " << x;
            }
            cout << " -> NULL" << endl;
        }
    }
};
int main() {
    ChainingHashTable ht(10);
    ht.insert(50, 2);
    ht.insert(80, 2);
    ht.insert(35, 5);
    ht.insert(75, 5);
    ht.insert(12, 2);
ht.display();
return 0;
}
