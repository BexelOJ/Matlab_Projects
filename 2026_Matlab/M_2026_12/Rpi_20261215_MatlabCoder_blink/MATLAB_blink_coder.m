% Obtain the single Raspberry Pi connection

piManager = RaspberryPiManager.getInstance();

% Configure LEDs
piManager.configureLEDs();

% Blink three times
for k = 1:3

    piManager.ledWrite(12, 1);
    piManager.ledWrite(17, 1);

    pause(1);

    piManager.ledWrite(12, 0);
    piManager.ledWrite(17, 0);

    pause(1);

end

disp('Blink completed!');
