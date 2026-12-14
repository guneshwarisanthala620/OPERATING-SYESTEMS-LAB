#include&lt;stdio.h&gt;
int main()
{
    int n, tq, i;
    int bt[20], rem_bt[20];
    int wt[20] = {0}, tat[20];
    int time = 0, done;
    float avg_wt = 0, avg_tat = 0;
    printf(&quot;Enter Number of Processes: &quot;);
    scanf(&quot;%d&quot;, &amp;n);
    for(i = 0; i &lt; n; i++)
    {
        printf(&quot;Enter Burst Time for P%d: &quot;, i + 1);
        scanf(&quot;%d&quot;, &amp;bt[i]);
        rem_bt[i] = bt[i];
    }
    printf(&quot;Enter Time Quantum: &quot;);
    scanf(&quot;%d&quot;, &amp;tq);
    do
    {
        done = 1;
        for(i = 0; i &lt; n; i++)
        {
            if(rem_bt[i] &gt; 0)
            {
                done = 0;
                if(rem_bt[i] &gt; tq)
                {
                    time += tq;
                    rem_bt[i] -= tq;
                }
                else
                {
                    time += rem_bt[i];
                    wt[i] = time - bt[i];
                    rem_bt[i] = 0;
                }

35

            }
        }
    } while(!done);
    printf(&quot;\nProcess\tBT\tWT\tTAT\n&quot;);
    for(i = 0; i &lt; n; i++)
    {
        tat[i] = bt[i] + wt[i];
        avg_wt += wt[i];
        avg_tat += tat[i];
        printf(&quot;P%d\t%d\t%d\t%d\n&quot;,
               i + 1, bt[i], wt[i], tat[i]);
    }
    avg_wt /= n;
    avg_tat /= n;
    printf(&quot;\nAverage Waiting Time = %.2f&quot;, avg_wt);
    printf(&quot;\nAverage Turnaround Time = %.2f\n&quot;, avg_tat);
    return 0;
}