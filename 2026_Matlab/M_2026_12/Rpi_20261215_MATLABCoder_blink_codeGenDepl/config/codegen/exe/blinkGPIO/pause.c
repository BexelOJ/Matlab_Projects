/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 * File: pause.c
 *
 * MATLAB Coder version            : 26.2
 * C/C++ source code generated on  : 16-Dec-2026 00:31:08
 */

/* Include Files */
#include "pause.h"
#include "coder_posix_time.h"

/* Variable Definitions */
static unsigned char pauseState;

/* Function Definitions */
/*
 * Arguments    : void
 * Return Type  : void
 */
void cpause_init(void)
{
  pauseState = 0U;
}

/*
 * Arguments    : void
 * Return Type  : void
 */
void pause(void)
{
  coderTimespec b_timespec;
  if (pauseState == 0) {
    b_timespec.tv_sec = 1.0;
    b_timespec.tv_nsec = 0.0;
    coderTimeSleep(&b_timespec);
  }
}

/*
 * File trailer for pause.c
 *
 * [EOF]
 */
