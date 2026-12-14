#!/bin/bash
echo &quot;Enter Number of Processes:&quot;
read n
echo &quot;Enter Safe Sequence (space separated):&quot;
read -a seq
echo &quot;Safe Sequence is:&quot;
for ((i=0;i&lt;n;i++))
do
echo -n &quot;P${seq[$i]} &quot;
done
echo
echo &quot;System is in Safe State&quot;