#!/bin/bash
echo &quot;ENTER THREE NUMBERS&quot;
read a b c
if [ $a -gt $b ] &amp;&amp; [ $a -gt $c ]
then
   echo &quot;$a is greater&quot;
elif [ $b -gt $c ]
then
   echo &quot;$b is greater&quot;
else
   echo &quot;$c is greater&quot;
fi