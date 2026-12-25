int A[4][4]; // (p, n)
class Solution {
public:
    void compute(){
        if (A[0][1]) return; // compute once
        fill_n(&A[0][1], 3, 1);
        A[1][1]=2, A[1][2]=3, A[1][3]=4;
        A[2][1]=2, A[2][2]=4, A[2][3]=7;
        A[3][1]=2, A[3][2]=4, A[3][3]=8;
    }
    int flipLights(int n, int p) {
        compute();
        n=min(n, 3);
        p=min(p, 3);
        return A[p][n];
    }
};