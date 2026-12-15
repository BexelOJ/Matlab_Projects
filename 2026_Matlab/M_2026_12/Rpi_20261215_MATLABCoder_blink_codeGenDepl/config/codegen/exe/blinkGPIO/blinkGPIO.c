/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 * File: blinkGPIO.c
 *
 * MATLAB Coder version            : 26.2
 * C/C++ source code generated on  : 16-Dec-2026 00:31:08
 */

/* Include Files */
#include "blinkGPIO.h"
#include "SDLVideoDisplay.h"
#include "blinkGPIO_data.h"
#include "blinkGPIO_initialize.h"
#include "blinkGPIO_internal_types.h"
#include "pause.h"
#include "raspi.h"

/* Function Definitions */
/*
 * Standalone Raspberry Pi GPIO LED test
 *  BCM GPIO12 and GPIO17
 *
 * Arguments    : void
 * Return Type  : void
 */
void blinkGPIO(void)
{
  raspi r;
  if (!isInitialized_blinkGPIO) {
    blinkGPIO_initialize();
  }
  r.RaspiDisplay.matlabCodegenIsDeleted = true;
  /*  Connect to Raspberry Pi */
  raspi_raspi(&r);
  /*  Configure GPIO pins as digital outputs */
  raspi_configurePin(&r);
  b_raspi_configurePin(&r);
  /*  Blink both LEDs five times */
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
  /*  Ensure both LEDs are OFF */
  c_raspi_writeDigitalPin(&r);
  d_raspi_writeDigitalPin(&r);
  handle_matlabCodegenDestructor(&r.RaspiDisplay);
}

/*
 * File trailer for blinkGPIO.c
 *
 * [EOF]
 */
