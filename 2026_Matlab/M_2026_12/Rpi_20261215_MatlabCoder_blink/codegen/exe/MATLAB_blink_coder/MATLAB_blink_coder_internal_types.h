/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * MATLAB_blink_coder_internal_types.h
 *
 * Code generation for function 'MATLAB_blink_coder'
 *
 */

#ifndef MATLAB_BLINK_CODER_INTERNAL_TYPES_H
#define MATLAB_BLINK_CODER_INTERNAL_TYPES_H

/* Include files */
#include "MATLAB_blink_coder_types.h"
#include "rtwtypes.h"

/* Custom Header Code */
#include "MW_raspi_init.h"
#include "linuxTimeLogger.h"
#include "MW_Pyserver_control.h"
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
/* End of code generation (MATLAB_blink_coder_internal_types.h) */
