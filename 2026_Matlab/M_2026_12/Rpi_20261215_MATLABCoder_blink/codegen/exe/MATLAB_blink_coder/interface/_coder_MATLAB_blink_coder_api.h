/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * _coder_MATLAB_blink_coder_api.h
 *
 * Code generation for function 'MATLAB_blink_coder'
 *
 */

#ifndef _CODER_MATLAB_BLINK_CODER_API_H
#define _CODER_MATLAB_BLINK_CODER_API_H

/* Include files */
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
void MATLAB_blink_coder(void);

void MATLAB_blink_coder_api(void);

void MATLAB_blink_coder_atexit(void);

void MATLAB_blink_coder_initialize(void);

void MATLAB_blink_coder_terminate(void);

void MATLAB_blink_coder_xil_shutdown(void);

void MATLAB_blink_coder_xil_terminate(void);

#ifdef __cplusplus
}
#endif

#endif
/* End of code generation (_coder_MATLAB_blink_coder_api.h) */
