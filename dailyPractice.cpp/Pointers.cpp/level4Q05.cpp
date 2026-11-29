
#include<iostream>
using namespace std;

// Function to return multiple results using pointers
void operation(int x, int y, int *sum, int *multiply) {

    *sum = x + y;
    *multiply = x * y;

}

int main() {

    int x = 10;
    int y = 5;

    int addition;
    int multiplication;

    // Passing addresses of result variables
    operation(x, y, &addition, &multiplication);

    cout << "Addition = " << addition << endl;
    cout << "Multiplication = " << multiplication << endl;

    return 0;
}
/*Addition = 15
Multiplication = 50*/