DH = [0 0 30 0;0 -90 0 10];
[m,n]=size(DH);
%% 
T1,T2 = zeros(4,4)
for i=1:m
    T = [cosd(DH(i,3)) -sind(DH(i,3)) 0 DH(i,1); sind(DH(i,3))*cosd(DH(i,2)) cosd(DH(i,3))*cosd(DH(i,2)) sind(DH(i,2)) -DH(i,4)*sind(DH(i,2)); sind(DH(i,3))*sind(DH(i,2)) cosd(DH(i,3))*sind(DH(i,2)) cosd(DH(i,2)) DH(i,4)*cosd(DH(i,2));0 0 0 1];

    if i == 1
        T1 = T;

    elseif i ==2
        T2 = T;
    end
end