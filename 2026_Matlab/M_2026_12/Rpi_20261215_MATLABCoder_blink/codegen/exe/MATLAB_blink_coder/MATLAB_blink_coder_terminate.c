/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * MATLAB_blink_coder_terminate.c
 *
 * Code generation for function 'MATLAB_blink_coder_terminate'
 *
 */

/* Include files */
#include "MATLAB_blink_coder_terminate.h"
#include "MATLAB_blink_coder_data.h"

/* Function Definitions */
void MATLAB_blink_coder_terminate(void)
{
  /* user code (Terminate function Body) */
  {
    MW_killPyserver();
    mwRaspiTerminate();
  }

  isInitialized_MATLAB_blink_coder = false;
}

/* End of code generation (MATLAB_blink_coder_terminate.c) */
