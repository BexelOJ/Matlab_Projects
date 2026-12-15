/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 * File: blinkGPIO_initialize.c
 *
 * MATLAB Coder version            : 26.2
 * C/C++ source code generated on  : 16-Dec-2026 00:31:08
 */

/* Include Files */
#include "blinkGPIO_initialize.h"
#include "blinkGPIO_data.h"
#include "pause.h"

/* Function Definitions */
/*
 * Arguments    : void
 * Return Type  : void
 */
void blinkGPIO_initialize(void)
{
  cpause_init();
  isInitialized_blinkGPIO = true;
}

/*
 * File trailer for blinkGPIO_initialize.c
 *
 * [EOF]
 */
