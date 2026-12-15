/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 * File: raspi.h
 *
 * MATLAB Coder version            : 26.2
 * C/C++ source code generated on  : 16-Dec-2026 00:31:08
 */

#ifndef RASPI_H
#define RASPI_H

/* Include Files */
#include "blinkGPIO_internal_types.h"
#include "rtwtypes.h"
#include <stddef.h>
#include <stdlib.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Function Declarations */
void b_raspi_configurePin(raspi *obj);

void b_raspi_writeDigitalPin(raspi *obj);

void c_raspi_writeDigitalPin(raspi *obj);

void d_raspi_writeDigitalPin(raspi *obj);

void raspi_configurePin(raspi *obj);

void raspi_raspi(raspi *obj);

void raspi_writeDigitalPin(raspi *obj);

#ifdef __cplusplus
}
#endif

#endif
/*
 * File trailer for raspi.h
 *
 * [EOF]
 */
