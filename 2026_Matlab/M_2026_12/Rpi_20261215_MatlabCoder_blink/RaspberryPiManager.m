classdef RaspberryPiManager < handle

    properties (Access = private)
        Pi
    end

    methods (Access = private)

        function obj = RaspberryPiManager()

            % Find an existing Raspberry Pi connection
            vars = evalin('base', 'whos');

            idx = find(strcmp({vars.class}, 'raspi'), 1);

            if isempty(idx)

                % Create a new Raspberry Pi connection
                obj.Pi = raspi( ...
                    '192.168.0.120', ...
                    'exinpi', ...
                    'EXINMATLAb@1301');

                assignin('base', 'mypi', obj.Pi);

            else

                % Reuse the existing connection
                obj.Pi = evalin('base', vars(idx).name);

            end

        end
    end

    methods (Static)

        function obj = getInstance()

            persistent instance

            if isempty(instance) || ~isvalid(instance)

                instance = RaspberryPiManager();

            end

            obj = instance;

        end

    end

    methods

        function deletePi(obj)
            obj.Pi = [];
        end
        
        function configureLEDs(obj)

            configurePin(obj.Pi, 12, 'DigitalOutput');
            configurePin(obj.Pi, 17, 'DigitalOutput');

        end

        function ledWrite(obj, pin, state)

            writeDigitalPin(obj.Pi, pin, state);

        end

    end

end


