/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * blinkGPIO_initialize.c
 *
 * Code generation for function 'blinkGPIO_initialize'
 *
 */

/* Include files */
#include "blinkGPIO_initialize.h"
#include "blinkGPIO_data.h"
#include "pause.h"

/* Function Definitions */
void blinkGPIO_initialize(void)
{
  cpause_init();
  /* user code (Initialize function Body) */
  {
    mwRaspiInit();
    MW_launchPyserver();
  }

  isInitialized_blinkGPIO = true;
}

/* End of code generation (blinkGPIO_initialize.c) */
