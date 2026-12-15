/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * SDLVideoDisplay.c
 *
 * Code generation for function 'SDLVideoDisplay'
 *
 */

/* Include files */
#include "SDLVideoDisplay.h"
#include "MATLAB_blink_coder_internal_types.h"

/* Function Definitions */
void handle_matlabCodegenDestructor(c_raspi_internal_codegen_SDLVid *obj)
{
  if (!obj->matlabCodegenIsDeleted) {
    obj->matlabCodegenIsDeleted = true;
    if (obj->isInitialized == 1) {
      obj->isInitialized = 2;
    }
  }
}

/* End of code generation (SDLVideoDisplay.c) */
