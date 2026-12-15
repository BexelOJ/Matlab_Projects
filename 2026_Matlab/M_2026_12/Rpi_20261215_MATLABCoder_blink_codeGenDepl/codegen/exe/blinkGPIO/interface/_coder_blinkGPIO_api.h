/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * _coder_blinkGPIO_api.h
 *
 * Code generation for function 'blinkGPIO'
 *
 */

#ifndef _CODER_BLINKGPIO_API_H
#define _CODER_BLINKGPIO_API_H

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
/* End of code generation (_coder_blinkGPIO_api.h) */
