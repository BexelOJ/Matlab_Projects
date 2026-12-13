/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: sim_20261212_signal_01.h
 *
 * Code generated for Simulink model 'sim_20261212_signal_01'.
 *
 * Model version                  : 1.1
 * Simulink Coder version         : 26.2 (R2026b) 22-May-2026
 * C/C++ source code generated on : Sat Dec 12 22:49:18 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Atmel->AVR
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. RAM efficiency
 * Validation result: Not run
 */

#ifndef sim_20261212_signal_01_h_
#define sim_20261212_signal_01_h_
#ifndef sim_20261212_signal_01_COMMON_INCLUDES_
#define sim_20261212_signal_01_COMMON_INCLUDES_
#include <stdbool.h>
#include <stdint.h>
#include "math.h"
#endif                             /* sim_20261212_signal_01_COMMON_INCLUDES_ */

/* Model entry point functions */
extern void sim_20261212_signal_01_initialize(void);
extern void sim_20261212_signal_01_step(void);

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<Root>/Gain' : Unused code path elimination
 * Block '<Root>/Pulse Generator' : Unused code path elimination
 * Block '<Root>/Scope' : Unused code path elimination
 */

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'sim_20261212_signal_01'
 */
#endif                                 /* sim_20261212_signal_01_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
