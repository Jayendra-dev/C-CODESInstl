//find the output 
int x = 10;
int y = 20;

int *p = &x;
int *q = &y;

p = q;

cout << *p << " " << *q;
//20 20
