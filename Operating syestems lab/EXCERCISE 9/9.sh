#!/bin/bash
task1()
{
for i in 1 2 3 4 5
do
echo &quot;Thread 1 : $i&quot;
sleep 1
done
}
task2()
{
for i in 1 2 3 4 5
do
echo &quot;Thread 2 : $i&quot;
sleep 1

55

done
}
task1 &amp;
task2 &amp;
wait
echo &quot;All Threads Completed&quot;