/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * pause.h
 *
 * Code generation for function 'pause'
 *
 */

#ifndef PAUSE_H
#define PAUSE_H

/* Include files */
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
void cpause_init(void);

void pause(void);

#ifdef __cplusplus
}
#endif

#endif
/* End of code generation (pause.h) */
