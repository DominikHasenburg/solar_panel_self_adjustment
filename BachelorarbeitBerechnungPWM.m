close all
step=0.001
x= [0:step:10]
Y=sin(x/10*pi)

tPeriodDreieck=0.1
T = 10*(1/50);

t = 0:step:T-step;

Z = (sawtooth(2*pi*5*x,1/2)+1)/2*1.5;

plot(x,Y);
hold on
plot(x,Z)

pwm=Z<=Y
plot(x,pwm)
pwm=pwm'
idx = [1; find(diff(pwm) ~= 0) + 1; length(pwm) + 1];
segment_lengths = diff(idx);
values = pwm(idx(1:end-1));
result=[segment_lengths,values];