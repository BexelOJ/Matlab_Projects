/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * blinkGPIO_terminate.c
 *
 * Code generation for function 'blinkGPIO_terminate'
 *
 */

/* Include files */
#include "blinkGPIO_terminate.h"
#include "blinkGPIO_data.h"

/* Function Definitions */
void blinkGPIO_terminate(void)
{
  /* user code (Terminate function Body) */
  {
    MW_killPyserver();
    mwRaspiTerminate();
  }

  isInitialized_blinkGPIO = false;
}

/* End of code generation (blinkGPIO_terminate.c) */
