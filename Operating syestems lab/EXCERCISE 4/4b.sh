#!/bin/bash
echo &quot;Enter Number of Processes&quot;
read n
for ((i=0;i&lt;n;i++))

29

do
    echo &quot;Enter Burst Time for P$((i+1))&quot;
    read bt[$i]
done
# Sorting burst times (Ascending Order)
for ((i=0;i&lt;n-1;i++))
do
    for ((j=i+1;j&lt;n;j++))
    do
        if [ ${bt[i]} -gt ${bt[j]} ]
        then
            temp=${bt[i]}
            bt[$i]=${bt[j]}
            bt[$j]=$temp
        fi
    done
done
wt[0]=0
echo
echo -e &quot;Process\tBT\tWT\tTAT&quot;
total_wt=0
total_tat=0
for ((i=0;i&lt;n;i++))
do
    if [ $i -ne 0 ]
    then
        wt[$i]=$((wt[i-1]+bt[i-1]))
    fi
    tat[$i]=$((wt[i]+bt[i]))
    total_wt=$((total_wt+wt[i]))
    total_tat=$((total_tat+tat[i]))
    echo -e &quot;P$((i+1))\t${bt[i]}\t${wt[i]}\t${tat[i]}&quot;
done
avg_wt=$(awk &quot;BEGIN {printf \&quot;%.2f\&quot;, $total_wt/$n}&quot;)
avg_tat=$(awk &quot;BEGIN {printf \&quot;%.2f\&quot;, $total_tat/$n}&quot;)
echo
echo &quot;Average Waiting Time = $avg_wt&quot;
echo &quot;Average Turnaround Time = $avg_tat&quot;