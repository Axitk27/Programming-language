g = 9.8;
m = 0.1;
l = 1;
K = 0.01;


figure
hold on
plot(out.Simulation.Data(:,1),out.Simulation.Data(:,2), 'b'); 
%plot(out.Simulation1.Time,out.Simulation1.Data(:,4), 'r'); % Plot x1 in red
%plot(out.Simulation.Time,out.Simulation.Data(:,1), 'g'); 
plot(out.Simulation1.Data(:,1),out.Simulation1.Data(:,2), 'r'); 
legend('x1-x2')
hold off