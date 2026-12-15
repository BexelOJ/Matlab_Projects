/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: sim_20261212_signal_01.h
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

#ifndef sim_20261212_signal_01_h_
#define sim_20261212_signal_01_h_
#ifndef sim_20261212_signal_01_COMMON_INCLUDES_
#define sim_20261212_signal_01_COMMON_INCLUDES_
#include <stdbool.h>
#include <stdint.h>
#include "rtw_continuous.h"
#include "rtw_solver.h"
#endif                             /* sim_20261212_signal_01_COMMON_INCLUDES_ */

#include "MW_target_hardware_resources.h"
#ifndef struct_tag_VuKufpzJA6gRhfsZWRby1
#define struct_tag_VuKufpzJA6gRhfsZWRby1

struct tag_VuKufpzJA6gRhfsZWRby1
{
  int16_t __dummy;
};

#endif                                 /* struct_tag_VuKufpzJA6gRhfsZWRby1 */

#ifndef typedef_b_arduinodriver_ArduinoDigitalI
#define typedef_b_arduinodriver_ArduinoDigitalI

typedef struct tag_VuKufpzJA6gRhfsZWRby1 b_arduinodriver_ArduinoDigitalI;

#endif                             /* typedef_b_arduinodriver_ArduinoDigitalI */

#ifndef struct_tag_VyFJXFN27b8V2OWm88flKC
#define struct_tag_VyFJXFN27b8V2OWm88flKC

struct tag_VyFJXFN27b8V2OWm88flKC
{
  bool matlabCodegenIsDeleted;
  int32_t isInitialized;
  bool isSetupComplete;
  b_arduinodriver_ArduinoDigitalI DigitalIODriverObj;
};

#endif                                 /* struct_tag_VyFJXFN27b8V2OWm88flKC */

#ifndef typedef_codertarget_arduinobase_blocks_
#define typedef_codertarget_arduinobase_blocks_

typedef struct tag_VyFJXFN27b8V2OWm88flKC codertarget_arduinobase_blocks_;

#endif                             /* typedef_codertarget_arduinobase_blocks_ */

/* Block signals and states (default storage) for system '<Root>' */
typedef struct {
  codertarget_arduinobase_blocks_ obj; /* '<Root>/Digital Output' */
  int32_t clockTickCounter;            /* '<Root>/Pulse Generator' */
} DW;

/* Parameters (default storage) */
struct P_ {
  double PulseGenerator_Amp;           /* Expression: 1
                                        * Referenced by: '<Root>/Pulse Generator'
                                        */
  double PulseGenerator_Period;     /* Computed Parameter: PulseGenerator_Period
                                     * Referenced by: '<Root>/Pulse Generator'
                                     */
  double PulseGenerator_Duty;         /* Computed Parameter: PulseGenerator_Duty
                                       * Referenced by: '<Root>/Pulse Generator'
                                       */
  double PulseGenerator_PhaseDelay;    /* Expression: 0
                                        * Referenced by: '<Root>/Pulse Generator'
                                        */
};

/* Parameters (default storage) */
typedef struct P_ P;

/* Block parameters (default storage) */
extern P rtP;

/* Block signals and states (default storage) */
extern DW rtDW;

/* Model entry point functions */
extern void sim_20261212_signal_01_initialize(void);
extern void sim_20261212_signal_01_step(void);
extern volatile bool stopRequested;
extern volatile bool runModel;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<Root>/Gain' : Unused code path elimination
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
