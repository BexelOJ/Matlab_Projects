/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 * File: _coder_blinkGPIO_mex.h
 *
 * MATLAB Coder version            : 26.2
 * C/C++ source code generated on  : 16-Dec-2026 00:31:08
 */

#ifndef _CODER_BLINKGPIO_MEX_H
#define _CODER_BLINKGPIO_MEX_H

/* Include Files */
#include "emlrt.h"
#include "mex.h"
#include "tmwtypes.h"

#ifdef __cplusplus
extern "C" {
#endif

/* Function Declarations */
MEXFUNCTION_LINKAGE void mexFunction(int32_T nlhs, mxArray *plhs[],
                                     int32_T nrhs, const mxArray *prhs[]);

emlrtCTX mexFunctionCreateRootTLS(void);

void unsafe_blinkGPIO_mexFunction(int32_T nlhs, int32_T nrhs);

#ifdef __cplusplus
}
#endif

#endif
/*
 * File trailer for _coder_blinkGPIO_mex.h
 *
 * [EOF]
 */
