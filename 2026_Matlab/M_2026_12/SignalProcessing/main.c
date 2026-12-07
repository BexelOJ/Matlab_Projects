
#include <stdio.h>
#include "signal_processing.h"

int main(void)
{
    double input = 5.0;
    double output;

    output = signal_processing(input);

    printf("Input  : %.2f\n", input);
    printf("Output : %.2f\n", output);

    return 0;
}
