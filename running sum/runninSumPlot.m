clear;

%--------------------------------------------------
% Load signals from .dat files
input_signal = load('input_signal.dat');
%impulse_signal = load('impulse_response.dat');
output_signal = load('output_signal.dat');

% Plot signals
figure;

subplot(2, 1, 1); % First plot (input signal)
plot(input_signal, 'black', 'LineWidth', 1.5);
title('Input Signal');


%subplot(3, 1, 2); % Second plot (impulse signal)
%plot(impulse_signal,'Color', '#FF69B4', 'LineWidth', 1.5);
%title('Impulse Signal');


subplot(2, 1, 2); % Third plot (output signal)
plot(output_signal, 'b', 'LineWidth', 1.5);
title('Output Signal');


% Display the figure
sgtitle('Running Sum Algorithm :)');
