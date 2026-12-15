/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 * File: raspi.c
 *
 * MATLAB Coder version            : 26.2
 * C/C++ source code generated on  : 16-Dec-2026 00:31:08
 */

/* Include Files */
#include "raspi.h"
#include "blinkGPIO_internal_types.h"
#include "MW_gpio.h"
#include "MW_pigs.h"
#include <stdio.h>

/* Variable Definitions */
static const char cv[30] = {'U', 'n', 'a', 'b',  'l', 'e',   ' ', 't',
                            'o', ' ', 'c', 'o',  'n', 'f',   'i', 'g',
                            'u', 'r', 'e', ' ',  'p', 'i',   'n', ' ',
                            '%', 'u', ' ', '\\', 'n', '\x00'};

static const char cv1[26] = {'U', 'n', 'a', 'b', 'l', 'e',  ' ', 't',   'o',
                             ' ', 'w', 'r', 'i', 't', 'e',  ' ', 'p',   'i',
                             'n', ' ', '%', 'u', ' ', '\\', 'n', '\x00'};

/* Function Declarations */
static void b_raspi_checkWriteDigitalPin(raspi *obj);

static void raspi_checkWriteDigitalPin(raspi *obj);

static void raspi_configurePinUnset(raspi *obj, double pinNumber);

/* Function Definitions */
/*
 * Arguments    : raspi *obj
 * Return Type  : void
 */
static void b_raspi_checkWriteDigitalPin(raspi *obj)
{
  int i;
  if (obj->DigitalPin[16].Mode == 1.0) {
    int ret;
    raspi_configurePinUnset(obj, 17.0);
    ret = EXT_GPIO_init(17U, 1);
    if (ret != 0) {
      char b_cv[30];
      for (i = 0; i < 30; i++) {
        b_cv[i] = cv[i];
      }
      printf(&b_cv[0], 17U);
    }
    if (ret == 0) {
      obj->DigitalPin[16].Inuse = true;
      obj->DigitalPin[16].Mode = 3.0;
    }
  }
  if (!obj->DigitalPin[16].Available || !(obj->DigitalPin[16].Mode == 3.0)) {
    printf("Pin number %d is not configured for GPIO output\n", 17);
    fflush(stdout);
    main_terminate();
  }
}

/*
 * Arguments    : raspi *obj
 * Return Type  : void
 */
static void raspi_checkWriteDigitalPin(raspi *obj)
{
  int i;
  if (obj->DigitalPin[11].Mode == 1.0) {
    int ret;
    raspi_configurePinUnset(obj, 12.0);
    ret = EXT_GPIO_init(12U, 1);
    if (ret != 0) {
      char b_cv[30];
      for (i = 0; i < 30; i++) {
        b_cv[i] = cv[i];
      }
      printf(&b_cv[0], 12U);
    }
    if (ret == 0) {
      obj->DigitalPin[11].Inuse = true;
      obj->DigitalPin[11].Mode = 3.0;
    }
  }
  if (!obj->DigitalPin[11].Available || !(obj->DigitalPin[11].Mode == 3.0)) {
    printf("Pin number %d is not configured for GPIO output\n", 12);
    fflush(stdout);
    main_terminate();
  }
}

/*
 * Arguments    : raspi *obj
 *                double pinNumber
 * Return Type  : void
 */
static void raspi_configurePinUnset(raspi *obj, double pinNumber)
{
  static const char b_cv1[34] = "Error in unsetting GPIO pin %u \\n";
  int i;
  if (obj->DigitalPin[(int)pinNumber - 1].Inuse) {
    int ret;
    bool guard1;
    bool guard2;
    guard1 = false;
    guard2 = false;
    switch ((int)obj->DigitalPin[(int)pinNumber - 1].Mode) {
    case 2:
      guard2 = true;
      break;
    case 3:
      guard2 = true;
      break;
    case 4:
      ret = EXT_PWMBlock_terminate((unsigned int)pinNumber);
      if (ret == 0) {
        guard1 = true;
      }
      break;
    default:
      guard1 = true;
      break;
    }
    if (guard2) {
      ret = EXT_GPIO_terminate((unsigned int)pinNumber);
      if (ret != 0) {
        char b_cv[34];
        for (i = 0; i < 34; i++) {
          b_cv[i] = b_cv1[i];
        }
        printf(&b_cv[0], (unsigned int)pinNumber);
      }
      if (ret == 0) {
        guard1 = true;
      }
    }
    if (guard1) {
      obj->DigitalPin[(int)pinNumber - 1].Inuse = false;
      obj->DigitalPin[(int)pinNumber - 1].Mode = 1.0;
    }
  }
}

/*
 * Arguments    : raspi *obj
 * Return Type  : void
 */
void b_raspi_configurePin(raspi *obj)
{
  int i;
  int ret;
  raspi_configurePinUnset(obj, 17.0);
  ret = EXT_GPIO_init(17U, 1);
  if (ret != 0) {
    char b_cv[30];
    for (i = 0; i < 30; i++) {
      b_cv[i] = cv[i];
    }
    printf(&b_cv[0], 17U);
  }
  if (ret == 0) {
    obj->DigitalPin[16].Inuse = true;
    obj->DigitalPin[16].Mode = 3.0;
  }
}

/*
 * Arguments    : raspi *obj
 * Return Type  : void
 */
void b_raspi_writeDigitalPin(raspi *obj)
{
  int i;
  int ret;
  b_raspi_checkWriteDigitalPin(obj);
  ret = EXT_GPIO_write(17U, 1);
  if (ret != 0) {
    char b_cv[26];
    for (i = 0; i < 26; i++) {
      b_cv[i] = cv1[i];
    }
    printf(&b_cv[0], 17U);
  }
}

/*
 * Arguments    : raspi *obj
 * Return Type  : void
 */
void c_raspi_writeDigitalPin(raspi *obj)
{
  int i;
  int ret;
  raspi_checkWriteDigitalPin(obj);
  ret = EXT_GPIO_write(12U, 0);
  if (ret != 0) {
    char b_cv[26];
    for (i = 0; i < 26; i++) {
      b_cv[i] = cv1[i];
    }
    printf(&b_cv[0], 12U);
  }
}

/*
 * Arguments    : raspi *obj
 * Return Type  : void
 */
void d_raspi_writeDigitalPin(raspi *obj)
{
  int i;
  int ret;
  b_raspi_checkWriteDigitalPin(obj);
  ret = EXT_GPIO_write(17U, 0);
  if (ret != 0) {
    char b_cv[26];
    for (i = 0; i < 26; i++) {
      b_cv[i] = cv1[i];
    }
    printf(&b_cv[0], 17U);
  }
}

/*
 * Arguments    : raspi *obj
 * Return Type  : void
 */
void raspi_configurePin(raspi *obj)
{
  int i;
  int ret;
  raspi_configurePinUnset(obj, 12.0);
  ret = EXT_GPIO_init(12U, 1);
  if (ret != 0) {
    char b_cv[30];
    for (i = 0; i < 30; i++) {
      b_cv[i] = cv[i];
    }
    printf(&b_cv[0], 12U);
  }
  if (ret == 0) {
    obj->DigitalPin[11].Inuse = true;
    obj->DigitalPin[11].Mode = 3.0;
  }
}

/*
 * Arguments    : raspi *obj
 * Return Type  : void
 */
void raspi_raspi(raspi *obj)
{
  static const struct_T r = {
      false, /* Available */
      false, /* Inuse */
      1.0    /* Mode */
  };
  static const signed char iv[19] = {4,  5,  6,  12, 13, 14, 15, 16, 17, 18,
                                     19, 20, 21, 22, 23, 24, 25, 26, 27};
  int pin;
  for (pin = 0; pin < 40; pin++) {
    obj->DigitalPin[pin] = r;
  }
  for (pin = 0; pin < 19; pin++) {
    obj->DigitalPin[iv[pin] - 1].Available = true;
  }
  obj->RaspiDisplay.isInitialized = 0;
  obj->RaspiDisplay.matlabCodegenIsDeleted = false;
}

/*
 * Arguments    : raspi *obj
 * Return Type  : void
 */
void raspi_writeDigitalPin(raspi *obj)
{
  int i;
  int ret;
  raspi_checkWriteDigitalPin(obj);
  ret = EXT_GPIO_write(12U, 1);
  if (ret != 0) {
    char b_cv[26];
    for (i = 0; i < 26; i++) {
      b_cv[i] = cv1[i];
    }
    printf(&b_cv[0], 12U);
  }
}

/*
 * File trailer for raspi.c
 *
 * [EOF]
 */
