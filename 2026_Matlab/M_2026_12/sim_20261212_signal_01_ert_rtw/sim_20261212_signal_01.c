/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: sim_20261212_signal_01.c
 *
 * Code generated for Simulink model 'sim_20261212_signal_01'.
 *
 * Model version                  : 1.5
 * Simulink Coder version         : 26.2 (R2026b) 22-May-2026
 * C/C++ source code generated on : Sun Dec 13 14:42:00 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Atmel->AVR
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. RAM efficiency
 * Validation result: Not run
 */

#include "sim_20261212_signal_01.h"
#include "MW_arduino_digitalio.h"
#include <stdint.h>
#include <math.h>

/* Block signals and states (default storage) */
DW rtDW;
extern double rt_roundd_snf(double u);
double rt_roundd_snf(double u)
{
  double y;
  if (fabs(u) < 4.503599627370496E+15) {
    if (u >= 0.5) {
      y = floor(u + 0.5);
    } else if (u > -0.5) {
      y = u * 0.0;
    } else {
      y = ceil(u - 0.5);
    }
  } else {
    y = u;
  }

  return y;
}

/* Model step function */
void sim_20261212_signal_01_step(void)
{
  double tmp;
  uint8_t tmp_0;

  /* MATLABSystem: '<Root>/Digital Output' incorporates:
   *  DiscretePulseGenerator: '<Root>/Pulse Generator'
   */
  tmp = rt_roundd_snf((rtDW.clockTickCounter < rtP.PulseGenerator_Duty) &&
                      (rtDW.clockTickCounter >= INT32_C(0)) ?
                      rtP.PulseGenerator_Amp : 0.0);
  if (tmp < 256.0) {
    if (tmp >= 0.0) {
      tmp_0 = (uint8_t)tmp;
    } else {
      tmp_0 = 0U;
    }
  } else {
    tmp_0 = UINT8_MAX;
  }

  writeDigitalPin(13, tmp_0);

  /* End of MATLABSystem: '<Root>/Digital Output' */

  /* Update for DiscretePulseGenerator: '<Root>/Pulse Generator' */
  if (rtDW.clockTickCounter >= rtP.PulseGenerator_Period - 1.0) {
    rtDW.clockTickCounter = INT32_C(0);
  } else {
    rtDW.clockTickCounter++;
  }

  /* End of Update for DiscretePulseGenerator: '<Root>/Pulse Generator' */
}

/* Model initialize function */
void sim_20261212_signal_01_initialize(void)
{
  /* Start for MATLABSystem: '<Root>/Digital Output' */
  rtDW.obj.matlabCodegenIsDeleted = false;
  rtDW.obj.isInitialized = INT32_C(1);
  digitalIOSetup(13, 1);
  rtDW.obj.isSetupComplete = true;
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
