int a = 5, b = 15;

int *p = &a;
int *q = &b;

*p = *q;
q = p;

cout << a << " " << b << " " << *p << " " << *q;
//20 20
