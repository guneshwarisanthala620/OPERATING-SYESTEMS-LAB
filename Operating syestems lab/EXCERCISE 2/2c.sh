#!/bin/bash
echo &quot;ENTER THE LIMIT:&quot;
read n
p=-1
q=1
i=1
while [ $i -le $n ]
do
    r=$((p + q))
    p=$q
    q=$r
    echo &quot;$r&quot;
    i=$((i + 1))
done