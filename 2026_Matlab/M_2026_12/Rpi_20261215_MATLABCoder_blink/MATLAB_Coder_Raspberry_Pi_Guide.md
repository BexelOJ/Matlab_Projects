# MATLAB Coder: Raspberry Pi 4B GPIO LED Control

**Environment:** MATLAB R2026b, Raspberry Pi Blockset, Embedded Coder,
Raspberry Pi 4B (64-bit OS)

**Goal:** Generate C/C++ code and deploy a standalone executable to the
Raspberry Pi to blink two LEDs connected to BCM GPIO12 and BCM GPIO17
three times.

------------------------------------------------------------------------

## 1. Understand the workflow

For this Raspberry Pi Blockset workflow, use:

1.  Write a MATLAB function that uses the Raspberry Pi GPIO API.
2.  Create a Raspberry Pi hardware configuration with `targetHardware`.
3.  Deploy the function with `deploy`.

Do **not** pass a `raspi` object to `codegen` using `-args {mypi}`. A
`raspi` object is a handle object, so it is not a valid MATLAB Coder
input argument. The Raspberry Pi Blockset deployment workflow expects
the deployed function to have **no input arguments and no output
arguments**.

> **License requirement:** MathWorks documents that generating C/C++
> code for the Raspberry Pi `deploy` workflow and the GPIO functions
> requires an Embedded Coder license. MATLAB Coder by itself is not
> enough for this workflow.

## 2. Check the required products

In MATLAB, run:

``` matlab
ver
```

Confirm that the installation includes the required products,
especially:

-   MATLAB
-   MATLAB Coder
-   Embedded Coder
-   Raspberry Pi Blockset

## 3. Create a project folder

Create a folder for this exercise, for example:

``` text
Rpi_20261215_MATLAB_blink/
```

Set it as MATLAB's current folder:

``` matlab
cd('full/path/to/Rpi_20261215_MATLAB_blink')
```

Replace the example path with the actual folder path on the Ubuntu
laptop.

## 4. Create the LED blink function

In the MATLAB Editor, create a new function and save it as:

``` text
MATLAB_blink_coder.m
```

The filename and function name must match.

Use this code:

``` matlab
function MATLAB_blink_coder()
%#codegen
% Raspberry Pi 4B - BCM GPIO12 and GPIO17
% Blink both LEDs three times.

    % Create the Raspberry Pi connection.
    r = raspi();

    % Configure both pins as digital outputs.
    configurePin(r, 12, 'DigitalOutput');
    configurePin(r, 17, 'DigitalOutput');

    % Start with both LEDs OFF.
    writeDigitalPin(r, 12, 0);
    writeDigitalPin(r, 17, 0);

    % Blink both LEDs three times.
    for k = 1:3

        % Turn both LEDs ON.
        writeDigitalPin(r, 12, 1);
        writeDigitalPin(r, 17, 1);
        pause(1);

        % Turn both LEDs OFF.
        writeDigitalPin(r, 12, 0);
        writeDigitalPin(r, 17, 0);
        pause(1);

    end

    % Leave both outputs LOW after normal completion.
    writeDigitalPin(r, 12, 0);
    writeDigitalPin(r, 17, 0);

end
```

### GPIO assignment

  BCM GPIO   LED
  ---------- -------------------------
  GPIO12     LED 1
  GPIO17     LED 2
  GPIO20     Not used for these LEDs

The function runs three cycles. Each cycle is one second ON followed by
one second OFF, for approximately six seconds total.

## 5. Check that MATLAB can find the function

In the MATLAB Command Window:

``` matlab
which MATLAB_blink_coder
```

MATLAB should return the full path to `MATLAB_blink_coder.m`.

If MATLAB reports that it cannot find the function, check the Current
Folder and confirm that the file is saved with the correct name.

## 6. Check the Raspberry Pi connection

The current Raspberry Pi connection is:

-   Board: Raspberry Pi 4 Model B
-   IP address: `192.168.0.120`
-   Username: `exinpi`
-   OS target: 64-bit

To test the existing MATLAB connection, run:

``` matlab
mypi = raspi;
disp(mypi);
```

The `raspi` function reuses the most recently successful connection
settings. If this is the first connection, use:

``` matlab
mypi = raspi('192.168.0.120', 'exinpi', 'YOUR_PI_PASSWORD');
```

Replace `YOUR_PI_PASSWORD` with the Raspberry Pi account password. Do
not publish or commit the password in project files.

The `mypi` variable is useful for testing the live connection. **Do not
pass it as an input to the deployed function or to `codegen -args`.**

## 7. Test the MATLAB function before deployment

Run the function from the MATLAB Command Window:

``` matlab
MATLAB_blink_coder
```

Expected result:

-   GPIO12 and GPIO17 turn ON together.
-   Both remain ON for one second.
-   Both turn OFF for one second.
-   This repeats three times.
-   Both outputs are set LOW at normal completion.

If the function cannot connect, resolve the SSH or Raspberry Pi
connection issue before attempting deployment.

**Interruption note:** If execution is stopped with Ctrl+C while an LED
is ON, the final OFF statements may not execute. Send the OFF commands
from MATLAB after stopping:

``` matlab
writeDigitalPin(mypi, 12, 0);
writeDigitalPin(mypi, 17, 0);
```

For electrical safety, use suitable current-limiting resistors and
consider hardware pull-downs where a defined LOW state is required
during startup or reset. Software cleanup is not guaranteed after forced
termination, power loss, or Ctrl+C.

## 8. Create the Raspberry Pi hardware configuration

The Raspberry Pi is running a 64-bit operating system. Use the exact
target name:

``` matlab
board = targetHardware('Raspberry Pi (64bit)');
```

Set the connection properties:

``` matlab
board.DeviceAddress = '192.168.0.120';
board.Username = 'exinpi';
board.Password = 'YOUR_PI_PASSWORD';
```

Replace the password placeholder with the Raspberry Pi account password.

Inspect the configuration:

``` matlab
disp(board);
```

Verify these properties:

-   `Name` is `Raspberry Pi (64bit)`.
-   `DeviceAddress` is `192.168.0.120`.
-   `Username` is `exinpi`.
-   `BuildDir` is a valid directory on the Pi, typically `/home/exinpi`.

The hardware configuration object (`board`) is different from the live
connection object (`mypi`).

## 9. Deploy the function

Run:

``` matlab
deploy(board, 'MATLAB_blink_coder');
```

The deployment process generates C/C++ code, builds it for the Raspberry
Pi target, transfers the executable to the Pi, and runs it according to
the target's `BuildAction` setting.

The documented default build action is **Build, load, and run**.

When deployment succeeds, MATLAB reports:

``` text
Code generation successful: View report
```

Open the deployment/code-generation report if MATLAB reports warnings or
errors. The report is the first place to inspect build diagnostics.

## 10. Verify the result

After successful deployment, the expected behavior is:

1.  GPIO12 LED and GPIO17 LED turn ON together.
2.  They remain ON for one second.
3.  They turn OFF together for one second.
4.  The sequence repeats three times.
5.  Both LEDs finish OFF.

The generated executable runs on the Raspberry Pi; it does not need
MATLAB to send each individual GPIO write while the deployed program is
running.

## 11. Common errors and corrections

### Error: `Class raspi is not supported by coder.Type as it is a handle class`

**Cause:** Passing a live `raspi` object as a generated function input,
for example:

``` matlab
codegen -config cfg MATLAB_blink_coder -args {mypi}
```

**Correction:** Use a no-input, no-output function and the Raspberry Pi
Blockset deployment workflow:

``` matlab
deploy(board, 'MATLAB_blink_coder');
```

### Error: Invalid Raspberry Pi hardware name

Use the exact name returned by the installed MATLAB version:

``` matlab
board = targetHardware('Raspberry Pi (64bit)');
```

Do not use `Raspberry Pi (64-bit)`; the hyphenated form is not the valid
target name in this installation.

### Error: MATLAB cannot find `MATLAB_blink_coder`

Check:

``` matlab
which MATLAB_blink_coder
```

Confirm that the file is saved in the current folder or on the MATLAB
path.

### Error: SSH connection or deployment failure

Check that:

-   The Pi is powered on and reachable at `192.168.0.120`.
-   SSH is enabled on the Pi.
-   The username and password in `board` are correct.
-   The laptop and Pi can communicate over the network.
-   The Pi has sufficient free storage and the configured build
    directory is writable.

Do not repeatedly rebuild until the underlying connection or
authentication error is resolved.

------------------------------------------------------------------------

## 12. Official MathWorks references

Use the documentation matching the installed MATLAB release (R2026b):

1.  [Deploy and Run Custom MATLAB Functions on Raspberry
    Pi](https://www.mathworks.com/help/raspberrypi/ref/getting-started-with-deploying-a-matlab-function-on-the-raspberry-pi-hardware.html)
2.  [Create Hardware Configuration
    Object](https://www.mathworks.com/help/raspberrypi/ug/create-hardware-configuration-object.html)
3.  [targetHardware](https://www.mathworks.com/help/raspberrypi/ref/raspi.targethardware.html)
4.  [deploy](https://www.mathworks.com/help/raspberrypi/ref/raspi.targethardware.deploy.html)
5.  [configurePin](https://www.mathworks.com/help/raspberrypi/ref/raspi.configurepin.html)
6.  [writeDigitalPin](https://www.mathworks.com/help/raspberrypi/ref/raspi.writedigitalpin.html)

------------------------------------------------------------------------

## Workflow summary

``` text
Create MATLAB function
        |
        v
Save MATLAB_blink_coder.m
        |
        v
Check function with which
        |
        v
Test function using live Raspberry Pi connection
        |
        v
Create targetHardware('Raspberry Pi (64bit)')
        |
        v
Set IP address, username and password
        |
        v
deploy(board, 'MATLAB_blink_coder')
        |
        v
Generate C/C++ code and build executable
        |
        v
Transfer and run on Raspberry Pi
        |
        v
GPIO12 and GPIO17 blink three times
```

**Important distinction:** `codegen` is a general MATLAB Coder command
for generating code from supported MATLAB functions with declared input
types. The Raspberry Pi Blockset's documented standalone deployment
workflow for this GPIO example is `targetHardware` plus `deploy`. The
latter also handles the hardware deployment process.
