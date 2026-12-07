# MATLAB Coder — MATLAB to Native C Development

**Environment:** Ubuntu 26.04.1 LTS  
**MATLAB:** R2026b Update 3  
**MATLAB Coder:** 26.2  
**Host architecture:** x86_64  
**Compiler:** GCC 15.2.0  
**Project:** SignalProcessing  
**Target:** Native Ubuntu initially; Raspberry Pi 4B Ubuntu Server (ARM64) in the next deployment stage.

---

## 1. Project Directory

Project location:

```bash
~/Workspace/Matlab_Projects/2026_Matlab/M_2026_12/SignalProcessing
```

Navigate to the project:

```bash
cd ~/Workspace/Matlab_Projects/2026_Matlab/M_2026_12/SignalProcessing
```

Verify:

```bash
pwd
ls -la
```

## 2. Verify MATLAB Installation

Open MATLAB:

```bash
/usr/local/MATLAB/R2026b/bin/matlab
```

Check MATLAB version and installed products:

```matlab
version
ver
```

Verify MATLAB Coder license:

```matlab
license('test','MATLAB_Coder')
```

Expected:

```text
ans =

     1
```

Verify Embedded Coder:

```matlab
license('test','RTW_Embedded_Coder')
```

Expected:

```text
ans =

     1
```

## 3. Create the First MATLAB Function

Create a new MATLAB function named:

`signal_processing.m`

Source:

```matlab
function y = signal_processing(u)
%#codegen
% Basic signal processing function

    y = (2.0 * u) + 1.0;

end
```

Save the file in the SignalProcessing project directory.

## 4. Test the MATLAB Function

In MATLAB Command Window:

```matlab
cd('~/Workspace/Matlab_Projects/2026_Matlab/M_2026_12/SignalProcessing')

signal_processing(5)
signal_processing(10)
signal_processing(-2)
```

Expected results:

| Input | Output |
|---:|---:|
| 5 | 11 |
| 10 | 21 |
| -2 | -3 |

## 5. Configure MATLAB Coder

Create a C library generation configuration:

```matlab
cfg = coder.config('lib');

cfg.TargetLang = 'C';
cfg.GenCodeOnly = true;
```

Configuration explanation:

- `coder.config('lib')`: Configures code generation for a C library.
- `TargetLang = 'C'`: Generates C rather than C++.
- `GenCodeOnly = true`: Generates source code without building the library.

## 6. Generate C Source Code

Execute:

```matlab
codegen -config cfg signal_processing -args {0.0}
```

Explanation:

- `signal_processing`: MATLAB function to convert.
- `-config cfg`: Uses our code-generation configuration.
- `-args {0.0}`: Specifies a double-precision scalar input.

Generated directory:

```text
codegen/lib/signal_processing/
```

Inspect generated files:

```matlab
dir('codegen/lib/signal_processing')
```

Open generated C:

```matlab
edit('codegen/lib/signal_processing/signal_processing.c')
```

Open generated header:

```matlab
edit('codegen/lib/signal_processing/signal_processing.h')
```

## 7. Understand Generated C Code

MATLAB source:

```matlab
function y = signal_processing(u)
%#codegen
    y = (2.0 * u) + 1.0;
end
```

Generated C implementation:

```c
#include "signal_processing.h"

double signal_processing(double u)
{
    return 2.0 * u + 1.0;
}
```

Important observations:

- MATLAB function became a C function.
- MATLAB `double` became C `double`.
- MATLAB input became a C function argument.
- MATLAB output became a C return value.
- The generated function does not require MATLAB to execute.

## 8. Create a Native C Application

MATLAB Coder generates the function implementation, not necessarily an executable application.

Create `main.c` in the project directory:

```c
#include <stdio.h>
#include "signal_processing.h"

int main(void)
{
    double input = 5.0;
    double output;

    output = signal_processing(input);

    printf("Input  : %.2f\n", input);
    printf("Output : %.2f\n", output);

    return 0;
}
```

## 9. Compile Generated C Using GCC

Run from the SignalProcessing directory:

```bash
gcc -Wall -Wextra -O2 \
main.c \
codegen/lib/signal_processing/signal_processing.c \
-Icodegen/lib/signal_processing \
-I/usr/local/MATLAB/R2026b/extern/include \
-o signal_processing
```

### Why the additional include path?

The generated dependency chain includes:

```text
signal_processing.c
       |
       v
signal_processing.h
       |
       v
rtwtypes.h
       |
       v
tmwtypes.h
```

The `tmwtypes.h` header is supplied by the MATLAB installation.

Its include directory is:

```text
/usr/local/MATLAB/R2026b/extern/include
```

Without this additional include directory, GCC reports:

```text
fatal error: tmwtypes.h: No such file or directory
```

## 10. Execute the Native Application

Run:

```bash
./signal_processing
```

Expected output:

```text
Input  : 5.00
Output : 11.00
```

## 11. Verify the Executable

Check executable architecture:

```bash
file signal_processing
```

Check linked libraries:

```bash
ldd signal_processing
```

The executable is currently a native Linux x86_64 application.

## 12. Current Project Structure

```text
SignalProcessing/
|
|-- signal_processing.m
|-- main.c
|-- signal_processing
|
|-- codegen/
    |
    |-- lib/
        |
        |-- signal_processing/
            |
            |-- signal_processing.c
            |-- signal_processing.h
            |-- rtwtypes.h
            |-- other generated support files
```

The generated directory can contain additional files depending on the function and code-generation configuration.

## 13. Development Milestones

| Milestone | Description | Status |
|---|---|---|
| M01 | MATLAB function development | Completed |
| M02 | MATLAB-to-C generation | Completed |
| M03 | Native GCC compilation | Completed |
| M04 | Array-based signal processing | Planned |
| M05 | ARM64 deployment | Planned |
| M06 | Raspberry Pi execution | Planned |
| M07 | Numerical and performance validation | Planned |

## 14. Important Development Notes

1. MATLAB Coder generates C source and supporting files.
2. GCC compiles the generated C into a native executable.
3. Generated C code can depend on MathWorks-provided headers.
4. The host executable is not automatically compatible with ARM64.
5. Raspberry Pi deployment requires ARM64-compatible compilation.
6. We will use the Raspberry Pi's Ubuntu Server as the target operating system.
7. QNX is outside the scope of this project.

---

**Current achievement:** Successfully generated MATLAB C code, compiled it with GCC 15.2.0 and executed the resulting native Ubuntu application.

**Next development task:** M04 — Array-based signal processing using MATLAB Coder.


Common MATLAB file types

Extension	File type	Purpose

.m	MATLAB Code	Scripts and functions
.mlx	Live Script	Interactive code, output, equations and plots
.mat	MAT-file	Store MATLAB variables and data
.fig	Figure	Save MATLAB plots and figures
.p	P-code	Protected MATLAB code
.mlapp	App Designer	MATLAB applications
.slx	Simulink Model	Block-diagram models
.mdl	Simulink Model	Older Simulink format
.sldd	Data Dictionary	Simulink model data
.mex*	MEX file	Compiled C/C++/Fortran extensions
.prj	Project	MATLAB project configuration


MATLAB Coder output file types

Since we're working on MATLAB Coder, these are particularly important:

Extension	Purpose

.m	    Original MATLAB function
.c	    Generated C source code
.h	    C header/interface
.o	    Compiled object file
.a	    Static library
.so	    Shared library
.exe	    Windows executable
No extension    	Linux executable



