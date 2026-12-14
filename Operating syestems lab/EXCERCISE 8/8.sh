#!/bin/bash

52

echo &quot;Enter number of processes:&quot;
read n
echo &quot;Enter deadlocked process numbers (if any):&quot;
read processes
if [ -z &quot;$processes&quot; ]
then
echo &quot;No Deadlock Detected&quot;
else
echo &quot;Deadlocked Processes:&quot;
echo &quot;$processes&quot;
fi