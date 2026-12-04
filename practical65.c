emonstrate auto, static, register, and extern storage classes.

Note: register is a storage-class hint; modern compilers may ignore the hint. A static local variable retains its value between function calls.

#include <stdio.h>
int globalValue = 100;  
void showStatic(void)

{

    static int count = 0;
    count++;
    printf("Static count = %d\n", count);

}
int main(void)

{

    auto int a = 10;
    register int r = 20;
    extern int globalValue;

    printf("Auto variable = %d\n", a);
    printf("Register variable = %d\n", r);
    printf("Extern global variable = %d\n", globalValue);
    showStatic();
    showStatic();
    showStatic();

    return 0;

}

Lectures 43–44 (a). Store ma
