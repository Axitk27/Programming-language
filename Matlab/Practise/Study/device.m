function y = sqrt(x)
    y = x*x;
end

function y = compare(a,b)
    y = 0;
    for i = 1:length(a)
        if b == a(1,i)
            y = y + 1;
        end
    end
end

function b = device(a)
  for i = 1:length(a) 
      if compare(a,sqrt(a(1,i))) >= 1  
          disp("b is true")
      else
          disp("b is false")
end