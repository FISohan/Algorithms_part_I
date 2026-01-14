#include <iostream>
using namespace std;

class QuickFind {
   private:
    int n;
    int* id;
    int root(int i){
        while(id[i] != i){
            id[i] = id[id[i]];
            i = id[i]; 
        }
        return i;
    }
    public:
     QuickFind(int N) {
        n = N;
        id = new int[n];
        for (int i = 0; i < n; i++) {
            id[i] = i;
        }
    }
 
    void quickUnion(int p, int q){
        int pRoot = root(p);
        int qRoot = root(q);
        id[pRoot] = qRoot;
    }
    
    bool isConnected(int p,int q){
        return root(p) == root(q);
    }
};

int main(){
    QuickFind uf(10);
    uf.quickUnion(4,3);
    uf.quickUnion(3,8);
    cout << uf.isConnected(4,7) << endl;
    return 0;
}