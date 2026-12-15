/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 * File: blinkGPIO_internal_types.h
 *
 * MATLAB Coder version            : 26.2
 * C/C++ source code generated on  : 16-Dec-2026 00:31:08
 */

#ifndef BLINKGPIO_INTERNAL_TYPES_H
#define BLINKGPIO_INTERNAL_TYPES_H

/* Include Files */
#include "blinkGPIO_types.h"
#include "rtwtypes.h"

/* Type Definitions */
#ifndef typedef_struct_T
#define typedef_struct_T
typedef struct {
  bool Available;
  bool Inuse;
  double Mode;
} struct_T;
#endif /* typedef_struct_T */

#ifndef c_typedef_c_raspi_internal_code
#define c_typedef_c_raspi_internal_code
typedef struct {
  bool matlabCodegenIsDeleted;
  int isInitialized;
} c_raspi_internal_codegen_SDLVid;
#endif /* c_typedef_c_raspi_internal_code */

#ifndef typedef_raspi
#define typedef_raspi
typedef struct {
  c_raspi_internal_codegen_SDLVid RaspiDisplay;
  struct_T DigitalPin[40];
} raspi;
#endif /* typedef_raspi */

#endif
/*
 * File trailer for blinkGPIO_internal_types.h
 *
 * [EOF]
 */
