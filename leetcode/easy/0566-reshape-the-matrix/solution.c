/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** matrixReshape(int** mat, int matSize, int* matColSize, int r, int c, int* returnSize, int** returnColumnSizes) {
    int m = matSize;
    int n = matColSize[0];
    int total = m * n;

    if (total != r * c) {
        *returnSize = m;
        *returnColumnSizes = malloc(sizeof(int) * m);
        for (int i = 0; i < m; i++) {
            (*returnColumnSizes)[i] = matColSize[i];
        }
        return mat;
    }

    int** ans = malloc(sizeof(int*) * r);
    *returnColumnSizes = malloc(sizeof(int) * r);
    *returnSize = r;

    for (int i = 0; i < r; i++) {
        ans[i] = malloc(sizeof(int) * c);
        (*returnColumnSizes)[i] = c;
    }

    for (int k = 0; k < total; k++) {
        ans[k / c][k % c] = mat[k / n][k % n];
    }

    return ans;
}