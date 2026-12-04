 Evaluate the equations: (i) V = u + at, (ii) S = ut + 1/2 at², (iii) T = 2a + √b + 9c, (iv) H = √(b² + p²).
Compile with the math library when required: gcc program.c -lm
   Solution:-
#include <stdio.h>
#include <math.h>
int main(void)

{

    double u, a, t, b, c, p, V, S, T, H;

    printf("Enter u, a, t, b, c, p: ");
    scanf("%lf %lf %lf %lf %lf %lf", &u, &a, &t, &b, &c, &p);

    V = u + a*t;
    S = u*t + 0.5*a*t*t;

    if (b < 0) {
        printf("For real T, b must be non-negative.\n");
    } else {
        T = 2*a + sqrt(b) + 9*c;
        printf("T = %.2lf\n", T);
    }
    H = sqrt(b*b + p*p);
    printf("V = %.2lf\nS = %.2lf\nH = %.2lf\n", V, S, H);

    return 0;

}
