/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 * File: _coder_signal_processing_api.h
 *
 * MATLAB Coder version            : 26.2
 * C/C++ source code generated on  : 07-Dec-2026 16:40:41
 */

#ifndef _CODER_SIGNAL_PROCESSING_API_H
#define _CODER_SIGNAL_PROCESSING_API_H

/* Include Files */
#include "emlrt.h"
#include "mex.h"
#include "tmwtypes.h"
#include <string.h>

/* Variable Declarations */

#ifdef __cplusplus
extern "C" {
#endif

extern emlrtCTX emlrtRootTLSGlobal;
extern emlrtContext emlrtContextGlobal;

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

/* Function Declarations */
real_T signal_processing(real_T u);

void signal_processing_api(const mxArray *const prhs[1], const mxArray **plhs);

void signal_processing_atexit(void);

void signal_processing_initialize(void);

void signal_processing_terminate(void);

void signal_processing_xil_shutdown(void);

void signal_processing_xil_terminate(void);

#ifdef __cplusplus
}
#endif

#endif
/*
 * File trailer for _coder_signal_processing_api.h
 *
 * [EOF]
 */
