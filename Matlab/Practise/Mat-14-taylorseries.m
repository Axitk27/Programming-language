t = -10:0.1:10;
y = sin(t);

plot(t,y,'LineWidth',2,'Color','r');
axis([-10 10 -6 6]);
grid on
hold on

%P = [1 0];
%yt1 = polyval(P,t)
%plot(t,yt1,'LineWidth',2,'Color','b');

%P = [-1/6 0 1 0];
%yt1 = polyval(P,t)
%plot(t,yt1,'LineWidth',2,'Color','b');

P = [-1/factorial(7) 0 1/120 0 -1/6 0 1 0];
yt1 = polyval(P,t);
plot(t,yt1,'LineWidth',2,'Color','g');
%% 

t = 0:0.1:10;
x = exp(-t) + exp(-2*t);
x = x';
plot(t,x,'LineWidth',2,"Color",'b');
hold on

A = [0 1 ; -2 -3];
y0 = [2;-3];    
[t,y] = ode45(@(t,y)A*y,t,y0);
y1 = y(:,1);
plot(t,y1,'LineWidth',2,"Color",'g');

%% 

A = [0 1 0; 0 0 1; 2 1 -2];
eigs(A)

t = 0:0.1:10;
y = @(t,y)(A*y);
y0 = [1;-1;1];
hold on
[t,y] = ode45(y,t,y0);
plot(t,y(:,1),"LineStyle",2,"Color",'r','Marker','+')
plot(t,y(:,2),"LineStyle",2,"Color",'g','Marker','o')
plot(t,y(:,3),"LineStyle",2,"Color",'b','Marker','.')

%% 

A = [3 -1;-1 3];
T = [1 1;1 -1];
D = [2 0; 0 4];

g = T*A*inv(T)

y = @(t,y)(D*y);
[t,y] = ode45(y,t,y0);
