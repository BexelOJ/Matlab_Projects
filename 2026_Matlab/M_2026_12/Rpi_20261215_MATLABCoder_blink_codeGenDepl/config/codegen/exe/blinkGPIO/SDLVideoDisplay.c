/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 * File: SDLVideoDisplay.c
 *
 * MATLAB Coder version            : 26.2
 * C/C++ source code generated on  : 16-Dec-2026 00:31:08
 */

/* Include Files */
#include "SDLVideoDisplay.h"
#include "blinkGPIO_internal_types.h"

/* Function Definitions */
/*
 * Arguments    : c_raspi_internal_codegen_SDLVid *obj
 * Return Type  : void
 */
void handle_matlabCodegenDestructor(c_raspi_internal_codegen_SDLVid *obj)
{
  if (!obj->matlabCodegenIsDeleted) {
    obj->matlabCodegenIsDeleted = true;
    if (obj->isInitialized == 1) {
      obj->isInitialized = 2;
    }
  }
}

/*
 * File trailer for SDLVideoDisplay.c
 *
 * [EOF]
 */
