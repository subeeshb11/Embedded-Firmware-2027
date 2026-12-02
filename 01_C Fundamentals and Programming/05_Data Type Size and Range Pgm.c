
#include <stdio.h>
#include <limits.h>
#include <float.h>
#include <stdint.h>

int main()
{
    // 1. Data type sizes

    printf("===== DATA TYPE SIZES =====\n");

    printf("char       : %zu bytes\n", sizeof(char));
    printf("short      : %zu bytes\n", sizeof(short));
    printf("int        : %zu bytes\n", sizeof(int));
    printf("long       : %zu bytes\n", sizeof(long));
    printf("long long  : %zu bytes\n", sizeof(long long));
    printf("float      : %zu bytes\n", sizeof(float));
    printf("double     : %zu bytes\n", sizeof(double));

    // 2. Integer ranges

    printf("\n===== INTEGER RANGES =====\n");

    printf("CHAR_MIN   : %d\n", CHAR_MIN);
    printf("CHAR_MAX   : %d\n", CHAR_MAX);

    printf("INT_MIN    : %d\n", INT_MIN);
    printf("INT_MAX    : %d\n", INT_MAX);

    printf("UINT_MAX   : %u\n", UINT_MAX);

    printf("SHRT_MIN   : %d\n", SHRT_MIN);
    printf("SHRT_MAX   : %d\n", SHRT_MAX);

    printf("LONG_MIN   : %ld\n", LONG_MIN);
    printf("LONG_MAX   : %ld\n", LONG_MAX);

    printf("LLONG_MAX  : %lld\n", LLONG_MAX);

    // 3. Floating point ranges

    printf("\n===== FLOATING POINT =====\n");

    printf("FLT_MIN    : %e\n", FLT_MIN);
    printf("FLT_MAX    : %e\n", FLT_MAX);

    printf("DBL_MIN    : %e\n", DBL_MIN);
    printf("DBL_MAX    : %e\n", DBL_MAX);

    // 4. Signed and unsigned behaviour

    printf("\n===== SIGNED AND UNSIGNED =====\n");

    int signed_num = -100;
    unsigned int unsigned_num = 100;

    printf("Signed     : %d\n", signed_num);
    printf("Unsigned   : %u\n", unsigned_num);

    // 5. Fixed-width integer
    printf("\n===== FIXED WIDTH TYPES =====\n");

    printf("uint8_t size  : %zu bytes\n", sizeof(uint8_t));
    printf("uint16_t size : %zu bytes\n", sizeof(uint16_t));
    printf("uint24_t size : %zu bytes\n", sizeof(uint16_t));
    printf("uint32_t size : %zu bytes\n", sizeof(uint32_t));

    // 6. Type conversion

    printf("\n===== TYPE CONVERSION =====\n");

    int a = 22;
    int b = 7;

    printf("Integer division: %d\n", a / b);
    printf("Float division  : %.5f\n", (float)a / b);

    return 0;
}
