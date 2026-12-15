% Raspberry Pi LED Blink - 3 Cycles
% BCM GPIO12 and GPIO17
clear;

raspiObj = raspi('192.168.0.120', 'exinpi', ['EXINMATLAb@1301']);

configurePin(raspiObj, 12, 'DigitalOutput');
configurePin(raspiObj, 17, 'DigitalOutput');

try
    for i = 1:3
        writeDigitalPin(raspiObj, 12, 1);
        writeDigitalPin(raspiObj, 17, 1);
        pause(1);

        writeDigitalPin(raspiObj, 12, 0);
        writeDigitalPin(raspiObj, 17, 0);
        pause(1);
    end
catch
    writeDigitalPin(raspiObj, 12, 0);
    writeDigitalPin(raspiObj, 17, 0);
    rethrow(lasterror);
end

disp('3 blink cycles completed!');
