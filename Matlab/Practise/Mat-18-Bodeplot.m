S1 = tf([1 1],[1 10])
bode(S1)
%% Nyquist Plot

S = tf([6],[1 3 2])
h = nyquistplot(S)

%% Stabiliyty using the Nyquist plote
% Define the ranges of a and b
a = linspace(-5,0,1000) ;
b = linspace(-5,5,1000) ;

% Initialize the F array
F = zeros(1, length(a));

% Loop over the indices of a and compute the function
for index = 1:length(a)
    p = a(index) + b(index)*1i;
    F(index) = -1 + (p^2 + 3*p + 8)/(p^2 + 3*p + 2);
end

% Plot the results using stem

plot(real(F), imag(F));
grid on;
xlabel('Real Part');
ylabel('Imaginary Part');
title('Stem plot of the function F');
