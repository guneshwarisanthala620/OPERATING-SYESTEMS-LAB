#include &lt;stdio.h&gt;
int main()
{
    int blockSize[20], processSize[20];
    int allocation[20];
    int nb,np,i,j,worstIdx;
    printf(&quot;Enter Number of Blocks: &quot;);
    scanf(&quot;%d&quot;,&amp;nb);
    printf(&quot;Enter Number of Processes: &quot;);
    scanf(&quot;%d&quot;,&amp;np);
    printf(&quot;Enter Block Sizes:\n&quot;);
    for(i=0;i&lt;nb;i++)
        scanf(&quot;%d&quot;,&amp;blockSize[i]);
    printf(&quot;Enter Process Sizes:\n&quot;);
    for(i=0;i&lt;np;i++)
        scanf(&quot;%d&quot;,&amp;processSize[i]);
    for(i=0;i&lt;np;i++)
        allocation[i]=-1;
    for(i=0;i&lt;np;i++)
    {
        worstIdx=-1;
        for(j=0;j&lt;nb;j++)
        {
            if(blockSize[j] &gt;= processSize[i])
            {
                if(worstIdx==-1 || blockSize[j] &gt; blockSize[worstIdx])
                    worstIdx=j;
            }
        }
        if(worstIdx!=-1)
        {
            allocation[i]=worstIdx;
            blockSize[worstIdx]-=processSize[i];
        }
    }
    printf(&quot;\nProcess No\tProcess Size\tBlock No\n&quot;);
    for(i=0;i&lt;np;i++)

66

    {
        printf(&quot;%d\t\t%d\t\t&quot;,i+1,processSize[i]);
        if(allocation[i]!=-1)
            printf(&quot;%d\n&quot;,allocation[i]+1);
        else
            printf(&quot;Not Allocated\n&quot;);
    }
    return 0;
}