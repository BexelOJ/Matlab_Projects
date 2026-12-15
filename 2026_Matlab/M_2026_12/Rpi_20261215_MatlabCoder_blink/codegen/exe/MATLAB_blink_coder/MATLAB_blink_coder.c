/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * MATLAB_blink_coder.c
 *
 * Code generation for function 'MATLAB_blink_coder'
 *
 */

/* Include files */
#include "MATLAB_blink_coder.h"
#include "MATLAB_blink_coder_data.h"
#include "MATLAB_blink_coder_initialize.h"
#include "MATLAB_blink_coder_internal_types.h"
#include "SDLVideoDisplay.h"
#include "pause.h"
#include "raspi.h"

/* Function Definitions */
void MATLAB_blink_coder(void)
{
  raspi r;
  if (!isInitialized_MATLAB_blink_coder) {
    MATLAB_blink_coder_initialize();
  }
  r.RaspiDisplay.matlabCodegenIsDeleted = true;
  /*  Standalone Raspberry Pi GPIO LED control */
  /*  BCM GPIO12 and GPIO17 */
  /*  Create connection inside the function */
  raspi_raspi(&r);
  /*  Configure outputs */
  raspi_configurePin(&r);
  b_raspi_configurePin(&r);
  /*  Blink both LEDs 3 times */
  raspi_writeDigitalPin(&r);
  b_raspi_writeDigitalPin(&r);
  pause();
  c_raspi_writeDigitalPin(&r);
  d_raspi_writeDigitalPin(&r);
  pause();
  raspi_writeDigitalPin(&r);
  b_raspi_writeDigitalPin(&r);
  pause();
  c_raspi_writeDigitalPin(&r);
  d_raspi_writeDigitalPin(&r);
  pause();
  raspi_writeDigitalPin(&r);
  b_raspi_writeDigitalPin(&r);
  pause();
  c_raspi_writeDigitalPin(&r);
  d_raspi_writeDigitalPin(&r);
  pause();
  /*  Ensure LEDs are OFF */
  c_raspi_writeDigitalPin(&r);
  d_raspi_writeDigitalPin(&r);
  handle_matlabCodegenDestructor(&r.RaspiDisplay);
}

/* End of code generation (MATLAB_blink_coder.c) */
