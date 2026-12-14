#!/bin/bash
echo &quot;Enter Number of Processes&quot;
read n
for ((i=0;i&lt;n;i++))
do
    echo &quot;Enter Burst Time for P$((i+1))&quot;
    read bt[$i]
    rem_bt[$i]=${bt[$i]}
done
echo &quot;Enter Time Quantum&quot;
read tq
time=0
while true
do
    done=1

36

    for ((i=0;i&lt;n;i++))
    do
        if [ ${rem_bt[i]} -gt 0 ]
        then
            done=0
            if [ ${rem_bt[i]} -gt $tq ]
            then
                time=$((time+tq))
                rem_bt[$i]=$((rem_bt[i]-tq))
            else
                time=$((time+rem_bt[i]))
                wt[$i]=$((time-bt[i]))
                rem_bt[$i]=0
            fi
        fi
    done
    [ $done -eq 1 ] &amp;&amp; break
done
echo
echo -e &quot;Process\tBT\tWT\tTAT&quot;
total_wt=0
total_tat=0
for ((i=0;i&lt;n;i++))
do
    tat[$i]=$((bt[i]+wt[i]))
    total_wt=$((total_wt+wt[i]))
    total_tat=$((total_tat+tat[i]))
    echo -e &quot;P$((i+1))\t${bt[i]}\t${wt[i]}\t${tat[i]}&quot;
done
avg_wt=$(awk &quot;BEGIN {printf \&quot;%.2f\&quot;, $total_wt/$n}&quot;)
avg_tat=$(awk &quot;BEGIN {printf \&quot;%.2f\&quot;, $total_tat/$n}&quot;)
echo
echo &quot;Average Waiting Time = $avg_wt&quot;
echo &quot;Average Turnaround Time = $avg_tat&quot;