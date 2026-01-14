#include <iostream>
using namespace std;

class QuickFind {
   private:
    int n;
    int* id;
    public:
     QuickFind(int N) {
        n = N;
        id = new int[n];
        for (int i = 0; i < n; i++) {
            id[i] = i;
        }
    }
     void connect(int p,int q){
        int pId = id[p];
        int qId = id[q];
        for(int i = 0; i < n; i++){
            if(id[i] == pId){
                id[i] = qId;
            }
        }
    }
    bool isConnected(int p,int q){
        return id[p] == id[q];
    }
};

int main(){
    QuickFind uf(10);
    uf.connect(4,3);

    cout << uf.isConnected(4,2) << endl;
    return 0;
}