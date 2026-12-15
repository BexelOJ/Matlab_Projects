/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * MATLAB_blink_coder_initialize.c
 *
 * Code generation for function 'MATLAB_blink_coder_initialize'
 *
 */

/* Include files */
#include "MATLAB_blink_coder_initialize.h"
#include "MATLAB_blink_coder_data.h"
#include "pause.h"

/* Function Definitions */
void MATLAB_blink_coder_initialize(void)
{
  cpause_init();
  /* user code (Initialize function Body) */
  {
    mwRaspiInit();
    MW_launchPyserver();
  }

  isInitialized_MATLAB_blink_coder = true;
}

/* End of code generation (MATLAB_blink_coder_initialize.c) */
