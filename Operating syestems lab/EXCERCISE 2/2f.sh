#!/bin/bash
echo &quot;ENTER THE STRING TO CHECK PALINDROME&quot;
read str
len=$(echo -n &quot;$str&quot; | wc -c)
i=1
j=$((len / 2))
while [ $i -le $j ]
do
    k=$(echo &quot;$str&quot; | cut -c $i)
    l=$(echo &quot;$str&quot; | cut -c $len)
    if [ &quot;$k&quot; != &quot;$l&quot; ]
    then
        echo &quot;$str is not a palindrome&quot;
        exit
    fi
    i=$((i + 1))
    len=$((len - 1))
done
echo &quot;$str is a palindrome&quot;