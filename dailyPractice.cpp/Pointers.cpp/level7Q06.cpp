//4. Dynamic 2D Array
/*Question: Allocate a 3x4 2D array dynamically
using pointer to pointer, fill it, print it,
and free memory correctly.*/
int main() {
    int rows = 3, cols = 4;
    int **mat = new int*[rows];
    for(int i=0; i<rows; i++) {
        mat[i] = new int[cols];
        for(int j=0; j<cols; j++) mat[i][j] = i*cols + j;
    }
    for(int i=0; i<rows; i++) {
        for(int j=0; j<cols; j++) cout << mat[i][j] << " ";
        cout << endl;
    }
    // Free in reverse order
    for(int i=0; i<rows; i++) delete[] mat[i];
    delete[] mat;
}
