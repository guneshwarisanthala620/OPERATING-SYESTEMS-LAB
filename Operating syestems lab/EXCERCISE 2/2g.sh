#!/bin/bash
echo &quot;ENTER THE NUMBER&quot;
read n
rnum=0
while [ $n -ne 0 ]
do
    remainder=$((n % 10))
    rnum=$((rnum * 10 + remainder))
    n=$((n / 10))
done
echo &quot;REVERSE OF THE NUMBER IS $rnum&quot;