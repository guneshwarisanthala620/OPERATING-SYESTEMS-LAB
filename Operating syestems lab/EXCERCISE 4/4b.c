#include&lt;stdio.h&gt;
int main()
{
    int n,i,j,temp;
    int bt[20],wt[20],tat[20];
    float avg_wt=0, avg_tat=0;
    printf(&quot;Enter Number of Processes: &quot;);
    scanf(&quot;%d&quot;,&amp;n);
    for(i=0;i&lt;n;i++)
    {
        printf(&quot;Enter Burst Time for P%d: &quot;,i+1);
        scanf(&quot;%d&quot;,&amp;bt[i]);

28

    }
    // Sorting burst times in ascending order
    for(i=0;i&lt;n-1;i++)
    {
        for(j=i+1;j&lt;n;j++)
        {
            if(bt[i] &gt; bt[j])
            {
                temp = bt[i];
                bt[i] = bt[j];
                bt[j] = temp;
            }
        }
    }
    wt[0] = 0;
    for(i=1;i&lt;n;i++)
        wt[i] = wt[i-1] + bt[i-1];
    printf(&quot;\nProcess\tBT\tWT\tTAT\n&quot;);
    for(i=0;i&lt;n;i++)
    {
        tat[i] = wt[i] + bt[i];
        avg_wt += wt[i];
        avg_tat += tat[i];
        printf(&quot;P%d\t%d\t%d\t%d\n&quot;,i+1,bt[i],wt[i],tat[i]);
    }
    avg_wt = avg_wt / n;
    avg_tat = avg_tat / n;
    printf(&quot;\nAverage Waiting Time = %.2f&quot;, avg_wt);
    printf(&quot;\nAverage Turnaround Time = %.2f\n&quot;, avg_tat);
    return 0;
}