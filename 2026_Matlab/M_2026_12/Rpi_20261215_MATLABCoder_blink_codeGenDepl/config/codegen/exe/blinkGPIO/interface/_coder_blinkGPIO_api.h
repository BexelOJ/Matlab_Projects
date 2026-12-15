/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 * File: _coder_blinkGPIO_api.h
 *
 * MATLAB Coder version            : 26.2
 * C/C++ source code generated on  : 16-Dec-2026 00:31:08
 */

#ifndef _CODER_BLINKGPIO_API_H
#define _CODER_BLINKGPIO_API_H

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
void blinkGPIO(void);

void blinkGPIO_api(void);

void blinkGPIO_atexit(void);

void blinkGPIO_initialize(void);

void blinkGPIO_terminate(void);

void blinkGPIO_xil_shutdown(void);

void blinkGPIO_xil_terminate(void);

#ifdef __cplusplus
}
#endif

#endif
/*
 * File trailer for _coder_blinkGPIO_api.h
 *
 * [EOF]
 */
