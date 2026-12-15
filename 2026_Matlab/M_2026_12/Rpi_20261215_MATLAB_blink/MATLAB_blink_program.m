
% Raspberry Pi LED Blink - 3 Cycles
% BCM GPIO12 and GPIO17
clear raspiObj;

raspiObj = raspi('192.168.0.120', 'exinpi', ['EXINMATLAb@1301']);

configurePin(raspiObj, 12, 'DigitalOutput');
configurePin(raspiObj, 17, 'DigitalOutput');

for i = 1:3

    % LEDs ON
    writeDigitalPin(raspiObj, 12, 1);
    writeDigitalPin(raspiObj, 17, 1);
    pause(1);

    % LEDs OFF
    writeDigitalPin(raspiObj, 12, 0);
    writeDigitalPin(raspiObj, 17, 0);
    pause(1);

end

disp('3 blink cycles completed!');
