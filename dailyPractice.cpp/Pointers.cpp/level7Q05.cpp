// Write a function to swap two integers using double pointer.
void swapPtr(int **a, int **b) {
    int *temp = *a;
    *a = *b;
    *b = temp;
}
int main() {
    int x = 5, y = 10;
    int *p1 = &x, *p2 = &y;
    swapPtr(&p1, &p2);
    // Now p1 points to y (10), p2 points to x (5)
    cout << *p1 << " " << *p2; // 10 5
}
