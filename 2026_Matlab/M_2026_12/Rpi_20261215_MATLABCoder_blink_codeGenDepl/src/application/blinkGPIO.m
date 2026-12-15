function blinkGPIO() %#codegen
% Standalone Raspberry Pi GPIO LED test
% BCM GPIO12 and GPIO17

% Connect to Raspberry Pi
r = raspi();

% Configure GPIO pins as digital outputs
configurePin(r, 12, 'DigitalOutput');
configurePin(r, 17, 'DigitalOutput');

% Blink both LEDs five times
for k = 1:5

    writeDigitalPin(r, 12, 1);
    writeDigitalPin(r, 17, 1);

    pause(1);

    writeDigitalPin(r, 12, 0);
    writeDigitalPin(r, 17, 0);

    pause(1);

end

% Ensure both LEDs are OFF
writeDigitalPin(r, 12, 0);
writeDigitalPin(r, 17, 0);

end
