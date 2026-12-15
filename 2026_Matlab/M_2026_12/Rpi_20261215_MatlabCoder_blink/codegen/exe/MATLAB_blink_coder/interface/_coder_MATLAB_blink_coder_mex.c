/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * _coder_MATLAB_blink_coder_mex.c
 *
 * Code generation for function 'MATLAB_blink_coder'
 *
 */

/* Include files */
#include "_coder_MATLAB_blink_coder_mex.h"
#include "_coder_MATLAB_blink_coder_api.h"

/* Function Definitions */
void mexFunction(int32_T nlhs, mxArray *plhs[], int32_T nrhs,
                 const mxArray *prhs[])
{
  (void)plhs;
  (void)prhs;
  mexAtExit(&MATLAB_blink_coder_atexit);
  MATLAB_blink_coder_initialize();
  unsafe_MATLAB_blink_coder_mexFunction(nlhs, nrhs);
  MATLAB_blink_coder_terminate();
}

emlrtCTX mexFunctionCreateRootTLS(void)
{
  emlrtCreateRootTLSR2022a(&emlrtRootTLSGlobal, &emlrtContextGlobal, NULL, 1,
                           NULL, "UTF-8", true);
  return emlrtRootTLSGlobal;
}

void unsafe_MATLAB_blink_coder_mexFunction(int32_T nlhs, int32_T nrhs)
{
  emlrtStack st = {
      NULL, /* site */
      NULL, /* tls */
      NULL  /* prev */
  };
  st.tls = emlrtRootTLSGlobal;
  /* Check for proper number of arguments. */
  if (nrhs != 0) {
    emlrtErrMsgIdAndTxt(&st, "EMLRT:runTime:WrongNumberOfInputs", 5, 12, 0, 4,
                        18, "MATLAB_blink_coder");
  }
  if (nlhs > 0) {
    emlrtErrMsgIdAndTxt(&st, "EMLRT:runTime:TooManyOutputArguments", 3, 4, 18,
                        "MATLAB_blink_coder");
  }
  /* Call the function. */
  MATLAB_blink_coder_api();
}

/* End of code generation (_coder_MATLAB_blink_coder_mex.c) */
