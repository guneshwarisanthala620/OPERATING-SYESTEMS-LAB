#!/bin/bash
echo &quot;ENTER THE RANGE:&quot;
read n
x=1
sum=0
while [ $x -le $n ]
do
   sum=$((sum + x))
   x=$((x + 2))
done
echo &quot;SUM = $sum&quot;