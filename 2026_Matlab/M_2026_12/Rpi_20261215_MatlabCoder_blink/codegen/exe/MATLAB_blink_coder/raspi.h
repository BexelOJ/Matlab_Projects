/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * raspi.h
 *
 * Code generation for function 'raspi'
 *
 */

#ifndef RASPI_H
#define RASPI_H

/* Include files */
#include "MATLAB_blink_coder_internal_types.h"
#include "rtwtypes.h"
#include <stddef.h>
#include <stdlib.h>

/* Custom Header Code */
#include "MW_raspi_init.h"
#include "linuxTimeLogger.h"
#include "MW_Pyserver_control.h"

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
/* End of code generation (raspi.h) */
